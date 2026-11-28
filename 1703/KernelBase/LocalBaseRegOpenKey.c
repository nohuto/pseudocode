/*
 * XREFs of LocalBaseRegOpenKey @ 0x18003BA30
 * Callers:
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x18003DF10 (RegOpenKeyExInternalA.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18003A0E0 (BaseRegOpenClassKeyFromLocation.c)
 *     ConstructKernelKeyPath @ 0x18003C2E0 (ConstructKernelKeyPath.c)
 *     BaseRegGetKeySemantics @ 0x18003C980 (BaseRegGetKeySemantics.c)
 *     Wow64NtOpenKey @ 0x18007E994 (Wow64NtOpenKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800885BC (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     BaseRegOpenClassKey @ 0x1800E079C (BaseRegOpenClassKey.c)
 *     ExtractClassKey @ 0x1800E0AD8 (ExtractClassKey.c)
 */

__int64 __fastcall LocalBaseRegOpenKey(
        HANDLE KeyHandle,
        UNICODE_STRING *Source,
        int a3,
        ULONG a4,
        _QWORD *a5,
        __int64 a6)
{
  char v7; // r12
  HANDLE v9; // r14
  UNICODE_STRING v10; // xmm6
  __m128i v11; // xmm2
  NTSTATUS KeySemantics; // ebx
  NTSTATUS v13; // esi
  ULONG v14; // esi
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  _BYTE v19[8]; // [rsp+40h] [rbp-2D8h] BYREF
  int KeySetInformation; // [rsp+48h] [rbp-2D0h] BYREF
  HANDLE v21; // [rsp+50h] [rbp-2C8h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-2C0h] BYREF
  HANDLE KeyHandlea; // [rsp+60h] [rbp-2B8h] BYREF
  PVOID P; // [rsp+68h] [rbp-2B0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-2A8h]
  _QWORD v26[2]; // [rsp+78h] [rbp-2A0h] BYREF
  PVOID v27; // [rsp+88h] [rbp-290h]
  __int128 v28; // [rsp+90h] [rbp-288h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-278h]
  __m128i v30; // [rsp+B0h] [rbp-268h] BYREF
  UNICODE_STRING v31; // [rsp+C0h] [rbp-258h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-248h] BYREF
  _BYTE KeyInformation[20]; // [rsp+100h] [rbp-218h] BYREF
  int v34; // [rsp+114h] [rbp-204h]
  _BYTE v35[400]; // [rsp+130h] [rbp-1E8h] BYREF

  v7 = a3;
  v9 = KeyHandle;
  v21 = KeyHandle;
  P = Source;
  KeySetInformation = a3;
  ResultLength = a4;
  KeyHandlea = a5;
  v25 = a6;
  v10 = *Source;
  v31 = *Source;
  if ( Source->Length < 2u || (Source->Length & 1) != 0 || !Source->Buffer || !a5 )
    return 87LL;
  *a5 = 0LL;
  Source->Length -= 2;
  LODWORD(v28) = 48;
  *((_QWORD *)&v28 + 1) = KeyHandle;
  if ( (a3 & 8) != 0 )
    DWORD2(v29) = 320;
  else
    DWORD2(v29) = 64;
  *(_QWORD *)&v29 = Source;
  v11 = 0LL;
  v30 = 0LL;
  if ( (g_RegKrnGlobalState & 2) != 0 )
  {
    v16 = ExtractClassKey(&v21, Source, a6);
    v9 = v21;
    if ( v16 )
    {
      memset_0(v35, 0, 0x182uLL);
      v26[1] = 0x18200000000LL;
      v27 = v35;
      v26[0] = 0LL;
      KeySemantics = BaseRegGetKeySemantics(v9, Source);
      if ( KeySemantics >= 0 )
      {
        KeySemantics = BaseRegOpenClassKeyFromLocation((__int64)v26, v9, Source, a4, 3, v7, a5, a6);
        if ( (v26[0] & 0x20) != 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
          v9 = v21;
        }
      }
      goto LABEL_18;
    }
    v11 = _mm_loadu_si128(&v30);
  }
  if ( a6 )
  {
    KeySemantics = Wow64NtOpenKey(a5, a4, &v28, v7 & 0x1C, a6);
    goto LABEL_17;
  }
  *(_OWORD *)&ObjectAttributes.Length = v28;
  *(_OWORD *)&ObjectAttributes.ObjectName = v29;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = v11;
  KeySemantics = ConstructKernelKeyPath(
                   a4,
                   (unsigned int)&ObjectAttributes,
                   (unsigned int)&KeySetInformation,
                   (unsigned int)&v31,
                   (__int64)v19,
                   (__int64)&P);
  if ( KeySemantics >= 0 )
  {
    v13 = NtOpenKeyEx(&KeyHandlea, a4, &ObjectAttributes, v7 & 0x1C);
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v9 = v21;
    }
    if ( v13 >= 0 )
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
            goto LABEL_17;
          }
        }
      }
      *a5 = KeyHandlea;
    }
    KeySemantics = v13;
  }
LABEL_17:
  if ( KeySemantics == 1073741846 )
  {
    KeySemantics = NtQueryKey((HANDLE)*a5, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
    NtClose((HANDLE)*a5);
    if ( KeySemantics >= 0 )
      *a5 = v34;
  }
LABEL_18:
  v14 = RtlNtStatusToDosError(KeySemantics);
  if ( KeySemantics == -1073741790 && (g_RegKrnGlobalState & 1) != 0 )
  {
    if ( ((unsigned __int8)v9 & 2) != 0 )
    {
      v17 = BaseRegOpenClassKey(v9, Source, (__int64)a5, v25);
    }
    else
    {
      v18 = a4 & 0x1000300;
      LODWORD(v18) = v18 | 0x2000000;
      if ( v25 )
        v17 = Wow64NtOpenKey(a5, v18, &v28, 0LL, v25);
      else
        v17 = Wow64NtOpenKey(a5, v18, &v28, 0LL, 0LL);
    }
    KeySemantics = v17;
    if ( v17 < 0 )
      KeySemantics = -1073741790;
    v14 = RtlNtStatusToDosError(KeySemantics);
  }
  if ( ((unsigned __int8)v9 & 2) == 0 && KeySemantics < 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
  {
    if ( (unsigned int)TermsrvOpenRegEntry(a5, a4, &v28) )
      v14 = RtlNtStatusToDosError(0);
  }
  *Source = v10;
  return v14;
}
