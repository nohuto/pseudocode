/*
 * XREFs of LocalBaseRegOpenKey @ 0x180020280
 * Callers:
 *     RegOpenKeyExInternalA @ 0x18001E8C0 (RegOpenKeyExInternalA.c)
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18001E3E0 (BaseRegOpenClassKeyFromLocation.c)
 *     ConstructKernelKeyPath @ 0x180020730 (ConstructKernelKeyPath.c)
 *     Wow64NtOpenKey @ 0x18002136C (Wow64NtOpenKey.c)
 *     BaseRegGetKeySemantics @ 0x180021B30 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007C794 (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     BaseRegOpenClassKey @ 0x1800C8800 (BaseRegOpenClassKey.c)
 *     ExtractClassKey @ 0x1800C8B64 (ExtractClassKey.c)
 */

__int64 __fastcall LocalBaseRegOpenKey(
        HANDLE KeyHandle,
        UNICODE_STRING *Source,
        int a3,
        ULONG a4,
        _QWORD *a5,
        __int64 a6)
{
  char v7; // r15
  HANDLE v9; // rdi
  UNICODE_STRING v10; // xmm6
  __m128i v11; // xmm2
  int v12; // eax
  NTSTATUS KeySemantics; // ebx
  NTSTATUS v14; // r15d
  ULONG v15; // r15d
  int v16; // eax
  __int64 v17; // rdx
  _BYTE v19[8]; // [rsp+40h] [rbp-2D8h] BYREF
  int KeySetInformation; // [rsp+48h] [rbp-2D0h] BYREF
  HANDLE v21; // [rsp+50h] [rbp-2C8h] BYREF
  int v22; // [rsp+58h] [rbp-2C0h]
  ULONG ResultLength; // [rsp+60h] [rbp-2B8h] BYREF
  HANDLE KeyHandlea; // [rsp+68h] [rbp-2B0h] BYREF
  PVOID P; // [rsp+70h] [rbp-2A8h] BYREF
  UNICODE_STRING v26; // [rsp+78h] [rbp-2A0h] BYREF
  PVOID v27; // [rsp+88h] [rbp-290h]
  __int64 v28; // [rsp+90h] [rbp-288h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-278h] BYREF
  __int128 v30; // [rsp+B0h] [rbp-268h]
  __m128i v31; // [rsp+C0h] [rbp-258h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-248h] BYREF
  _BYTE KeyInformation[20]; // [rsp+100h] [rbp-218h] BYREF
  int v34; // [rsp+114h] [rbp-204h]
  char v35; // [rsp+130h] [rbp-1E8h] BYREF
  _BYTE v36[399]; // [rsp+131h] [rbp-1E7h] BYREF

  v7 = a3;
  v22 = a3;
  v9 = KeyHandle;
  v21 = KeyHandle;
  P = Source;
  KeySetInformation = a3;
  ResultLength = a4;
  KeyHandlea = a5;
  v28 = a6;
  v10 = *Source;
  v26 = *Source;
  if ( Source->Length < 2u || (Source->Length & 1) != 0 || !Source->Buffer || !a5 )
    return 87LL;
  *a5 = 0LL;
  Source->Length -= 2;
  LODWORD(v29) = 48;
  *((_QWORD *)&v29 + 1) = KeyHandle;
  DWORD2(v30) = 32 * (a3 & 8 | 2);
  *(_QWORD *)&v30 = Source;
  v11 = 0LL;
  v31 = 0LL;
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    goto LABEL_24;
  if ( (g_RegKrnGlobalState & 2) == 0 )
    goto LABEL_9;
  v12 = ExtractClassKey(&v21, Source, a6);
  v9 = v21;
  if ( v12 )
  {
LABEL_24:
    v35 = 0;
    memset_0(v36, 0, 0x181uLL);
    *(_QWORD *)(&v26.MaximumLength + 1) = 0LL;
    v27 = &v35;
    HIDWORD(v26.Buffer) = 386;
    *(_DWORD *)&v26.Length = 0;
    KeySemantics = BaseRegGetKeySemantics(v9, Source);
    if ( KeySemantics >= 0 )
    {
      KeySemantics = BaseRegOpenClassKeyFromLocation((__int64)&v26, v9, Source, a4, 3, v7, a5, a6);
      if ( (v26.Length & 0x20) != 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
        v9 = v21;
      }
    }
    goto LABEL_27;
  }
  v11 = _mm_loadu_si128(&v31);
LABEL_9:
  if ( a6 )
  {
    KeySemantics = Wow64NtOpenKey(a5, a4, &v29, v7 & 0xC, a6);
  }
  else
  {
    *(_OWORD *)&ObjectAttributes.Length = v29;
    *(_OWORD *)&ObjectAttributes.ObjectName = v30;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = v11;
    KeySemantics = ConstructKernelKeyPath(
                     a4,
                     (unsigned int)&ObjectAttributes,
                     (unsigned int)&KeySetInformation,
                     (unsigned int)&v28,
                     (__int64)v19,
                     (__int64)&P);
    if ( KeySemantics >= 0 )
    {
      v14 = NtOpenKeyEx(&KeyHandlea, a4, &ObjectAttributes, v7 & 0xC);
      if ( P )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v9 = v21;
      }
      if ( v14 >= 0 )
      {
        if ( v19[0] )
        {
          if ( KeySetInformation )
          {
            KeySetInformation &= 0xF01u;
            KeySemantics = NtSetInformationKey(KeyHandlea, KeySetHandleTagsInformation, &KeySetInformation, 4u);
            if ( KeySemantics < 0 )
            {
              NtClose(KeyHandlea);
              goto LABEL_21;
            }
          }
        }
        *a5 = KeyHandlea;
      }
      KeySemantics = v14;
    }
  }
LABEL_21:
  if ( KeySemantics == 1073741846 )
  {
    KeySemantics = NtQueryKey((HANDLE)*a5, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
    NtClose((HANDLE)*a5);
    if ( KeySemantics >= 0 )
      *a5 = v34;
  }
LABEL_27:
  v15 = RtlNtStatusToDosError(KeySemantics);
  if ( KeySemantics == -1073741790 && (g_RegKrnGlobalState & 1) != 0 )
  {
    if ( ((unsigned __int8)v9 & 2) != 0 )
    {
      v16 = BaseRegOpenClassKey(v9, Source, (__int64)a5, a6);
    }
    else
    {
      v17 = a4 & 0x1000300;
      LODWORD(v17) = v17 | 0x2000000;
      if ( a6 )
        v16 = Wow64NtOpenKey(a5, v17, &v29, 0LL, a6);
      else
        v16 = Wow64NtOpenKey(a5, v17, &v29, 0LL, 0LL);
    }
    KeySemantics = v16;
    if ( v16 < 0 )
      KeySemantics = -1073741790;
    v15 = RtlNtStatusToDosError(KeySemantics);
  }
  if ( ((unsigned __int8)v9 & 2) == 0 && KeySemantics < 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
  {
    if ( (unsigned int)TermsrvOpenRegEntry(a5, a4, &v29) )
      v15 = RtlNtStatusToDosError(0);
  }
  *Source = v10;
  return v15;
}
