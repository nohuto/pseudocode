/*
 * XREFs of LocalBaseRegOpenKey @ 0x18003FEC0
 * Callers:
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x1800410A0 (RegOpenKeyExInternalA.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18001FC44 (Wow64NtOpenKey.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18003E0F0 (BaseRegOpenClassKeyFromLocation.c)
 *     ConstructKernelKeyPath @ 0x1800402E0 (ConstructKernelKeyPath.c)
 *     BaseRegGetKeySemantics @ 0x180040E00 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180085E88 (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     BaseRegOpenClassKey @ 0x1800EA170 (BaseRegOpenClassKey.c)
 *     ExtractClassKey @ 0x1800EA4AC (ExtractClassKey.c)
 */

__int64 __fastcall LocalBaseRegOpenKey(
        HANDLE KeyHandle,
        UNICODE_STRING *Source,
        int a3,
        ULONG a4,
        _QWORD *a5,
        void *a6)
{
  char v7; // r12
  HANDLE v9; // r14
  UNICODE_STRING v10; // xmm6
  __m128i v11; // xmm2
  NTSTATUS KeySemantics; // ebx
  NTSTATUS v13; // esi
  __int64 v14; // rdx
  __int64 v15; // rcx
  ULONG v16; // esi
  int v18; // eax
  int v19; // eax
  ACCESS_MASK v20; // edx
  _BYTE v21[8]; // [rsp+40h] [rbp-2D8h] BYREF
  int KeySetInformation; // [rsp+48h] [rbp-2D0h] BYREF
  HANDLE v23; // [rsp+50h] [rbp-2C8h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-2C0h] BYREF
  HANDLE KeyHandlea; // [rsp+60h] [rbp-2B8h] BYREF
  PVOID P; // [rsp+68h] [rbp-2B0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-2A8h]
  _QWORD v28[2]; // [rsp+78h] [rbp-2A0h] BYREF
  PVOID v29; // [rsp+88h] [rbp-290h]
  __int128 v30; // [rsp+90h] [rbp-288h] BYREF
  __int128 v31; // [rsp+A0h] [rbp-278h]
  __m128i v32; // [rsp+B0h] [rbp-268h] BYREF
  UNICODE_STRING v33; // [rsp+C0h] [rbp-258h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-248h] BYREF
  _BYTE KeyInformation[20]; // [rsp+100h] [rbp-218h] BYREF
  int v36; // [rsp+114h] [rbp-204h]
  _BYTE v37[400]; // [rsp+130h] [rbp-1E8h] BYREF

  v7 = a3;
  v9 = KeyHandle;
  v23 = KeyHandle;
  P = Source;
  KeySetInformation = a3;
  ResultLength = a4;
  KeyHandlea = a5;
  v27 = (__int64)a6;
  v10 = *Source;
  v33 = *Source;
  if ( Source->Length < 2u || (Source->Length & 1) != 0 || !Source->Buffer || !a5 )
    return 87LL;
  *a5 = 0LL;
  Source->Length -= 2;
  LODWORD(v30) = 48;
  *((_QWORD *)&v30 + 1) = KeyHandle;
  if ( (a3 & 8) != 0 )
    DWORD2(v31) = 320;
  else
    DWORD2(v31) = 64;
  *(_QWORD *)&v31 = Source;
  v11 = 0LL;
  v32 = 0LL;
  if ( (g_RegKrnGlobalState & 2) != 0 )
  {
    v18 = ExtractClassKey(&v23, Source, a6);
    v9 = v23;
    if ( v18 )
    {
      memset_0(v37, 0, 0x182uLL);
      v28[1] = 0x18200000000LL;
      v29 = v37;
      v28[0] = 0LL;
      KeySemantics = BaseRegGetKeySemantics(v9, Source);
      if ( KeySemantics >= 0 )
      {
        KeySemantics = BaseRegOpenClassKeyFromLocation((__int64)v28, v9, Source, a4, 3, v7, (HANDLE *)a5, a6);
        if ( (v28[0] & 0x20) != 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
          v9 = v23;
        }
      }
      goto LABEL_18;
    }
    v11 = _mm_loadu_si128(&v32);
  }
  if ( a6 )
  {
    KeySemantics = Wow64NtOpenKey((HANDLE *)a5, a4, &v30, v7 & 0x1C, a6);
    goto LABEL_17;
  }
  *(_OWORD *)&ObjectAttributes.Length = v30;
  *(_OWORD *)&ObjectAttributes.ObjectName = v31;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = v11;
  KeySemantics = ConstructKernelKeyPath(
                   a4,
                   (unsigned int)&ObjectAttributes,
                   (unsigned int)&KeySetInformation,
                   (unsigned int)&v33,
                   (__int64)v21,
                   (__int64)&P);
  if ( KeySemantics >= 0 )
  {
    v13 = NtOpenKeyEx(&KeyHandlea, a4, &ObjectAttributes, v7 & 0x1C);
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v9 = v23;
    }
    if ( v13 >= 0 )
    {
      if ( v21[0] )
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
      *a5 = v36;
  }
LABEL_18:
  v16 = RtlNtStatusToDosError(KeySemantics);
  if ( KeySemantics == -1073741790 && (g_RegKrnGlobalState & 1) != 0 )
  {
    if ( ((unsigned __int8)v9 & 2) != 0 )
    {
      v19 = BaseRegOpenClassKey(v9, Source, (__int64)a5, v27);
    }
    else
    {
      v20 = a4 & 0x1000300 | 0x2000000;
      if ( v27 )
        v19 = Wow64NtOpenKey((HANDLE *)a5, v20, &v30, 0, (HANDLE)v27);
      else
        v19 = Wow64NtOpenKey((HANDLE *)a5, v20, &v30, 0, 0LL);
    }
    KeySemantics = v19;
    if ( v19 < 0 )
      KeySemantics = -1073741790;
    v16 = RtlNtStatusToDosError(KeySemantics);
  }
  if ( ((unsigned __int8)v9 & 2) == 0 && KeySemantics < 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v15, v14) )
  {
    if ( (unsigned int)TermsrvOpenRegEntry(a5, a4, &v30) )
      v16 = RtlNtStatusToDosError(0);
  }
  *Source = v10;
  return v16;
}
