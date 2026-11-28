/*
 * XREFs of LocalBaseRegCreateKey @ 0x18003E190
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     RegCreateKeyExInternalA @ 0x18007C930 (RegCreateKeyExInternalA.c)
 * Callees:
 *     BaseRegGetKeySemantics @ 0x18003C980 (BaseRegGetKeySemantics.c)
 *     Wow64NtCreateKey @ 0x18003DD0C (Wow64NtCreateKey.c)
 *     BaseRegCreateMultipartKey @ 0x180060D84 (BaseRegCreateMultipartKey.c)
 *     BaseRegMapClassRegistrationKey @ 0x18007C220 (BaseRegMapClassRegistrationKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800885BC (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800E059C (BaseRegMapClassOnAccessDenied.c)
 *     ExtractClassKey @ 0x1800E0AD8 (ExtractClassKey.c)
 */

ULONG __fastcall LocalBaseRegCreateKey(
        void *a1,
        UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        int a4,
        ACCESS_MASK a5,
        __int64 a6,
        HANDLE *a7,
        _DWORD *a8,
        void *a9)
{
  UNICODE_STRING v12; // xmm6
  int v13; // r9d
  PWCH Buffer; // rcx
  int v15; // ecx
  int v16; // edx
  HANDLE v17; // rdi
  UNICODE_STRING *v18; // rsi
  int v19; // eax
  NTSTATUS KeySemantics; // ebx
  NTSTATUS v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  void *v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // [rsp+58h] [rbp-B0h]
  int v29; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h]
  HANDLE v31; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+80h] [rbp-88h] BYREF
  __int64 v35; // [rsp+88h] [rbp-80h]
  PVOID v36; // [rsp+90h] [rbp-78h]
  int v37; // [rsp+98h] [rbp-70h]
  UNICODE_STRING *v38; // [rsp+A0h] [rbp-68h] BYREF
  HANDLE v39; // [rsp+A8h] [rbp-60h]
  char v40[8]; // [rsp+B0h] [rbp-58h] BYREF
  PVOID P; // [rsp+B8h] [rbp-50h]
  _DWORD *v42; // [rsp+C0h] [rbp-48h]
  ULONG ResultLength; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v44; // [rsp+D0h] [rbp-38h] BYREF
  UNICODE_STRING *v45; // [rsp+E0h] [rbp-28h]
  int v46; // [rsp+E8h] [rbp-20h]
  __int64 v47; // [rsp+F0h] [rbp-18h]
  __int64 v48; // [rsp+F8h] [rbp-10h]
  char KeyInformation[20]; // [rsp+100h] [rbp-8h] BYREF
  int v50; // [rsp+114h] [rbp+Ch]
  _BYTE v51[384]; // [rsp+128h] [rbp+20h] BYREF

  v42 = a8;
  Handle = a1;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  LODWORD(v30) = a4;
  v39 = a9;
  memset_0(v51, 0, sizeof(v51));
  v12 = *a2;
  P = 0LL;
  v31 = 0LL;
  v38 = 0LL;
  v13 = 2;
  v29 = 1;
  v28 = 1;
  if ( a2->Length < 2u )
    return 87;
  Buffer = a2->Buffer;
  if ( !Buffer
    || (a2->Length & 1) != 0
    || Buffer[((unsigned __int64)a2->Length >> 1) - 1]
    || !a7
    || !a3
    || (a3->Length & 1) != 0
    || a3->Length && !a3->Buffer )
  {
    return 87;
  }
  *a7 = 0LL;
  a2->Length -= 2;
  if ( *a2->Buffer == 92 )
  {
    KeySemantics = -1073741767;
    goto LABEL_41;
  }
  if ( a3->Length )
    a3->Length -= 2;
  v15 = 64;
  if ( a6 && *(_BYTE *)(a6 + 24) )
    v15 = 66;
  v16 = v15 | 0x100;
  if ( (a4 & 8) == 0 )
    v16 = v15;
  v37 = v16;
  if ( ((unsigned __int8)Handle & 2) == 0
    && ((g_RegKrnGlobalState & 2) == 0 || !(unsigned int)ExtractClassKey(&Handle, a2, a9)) )
  {
    v17 = Handle;
    v34 = 0LL;
    v18 = a2;
    v35 = 0LL;
    v36 = 0LL;
    v31 = Handle;
    v38 = a2;
    goto LABEL_18;
  }
  LODWORD(v34) = v34 & 0xFFFFFFDF;
  v36 = v51;
  HIDWORD(v35) = 384;
  KeySemantics = BaseRegGetKeySemantics(Handle, a2, (__int64)&v34);
  if ( KeySemantics < 0 )
    goto LABEL_39;
  v26 = BaseRegMapClassRegistrationKey(
          (_DWORD)Handle,
          (_DWORD)a2,
          a4,
          (unsigned int)&v34,
          (__int64)v40,
          (__int64)&v29,
          (__int64)&v31,
          (__int64)&v38,
          (__int64)a9);
  v17 = v31;
  KeySemantics = v26;
  if ( v26 < 0 )
    goto LABEL_36;
  v18 = v38;
  while ( 1 )
  {
LABEL_18:
    v19 = v28;
    KeySemantics = -1073741772;
    if ( v28 )
    {
      if ( a6 )
      {
        v25 = *(void **)(a6 + 8);
        if ( v25 )
        {
          if ( !RtlValidRelativeSecurityDescriptor(v25, *(_DWORD *)(a6 + 16), 0) )
          {
            KeySemantics = -1073741811;
            goto LABEL_36;
          }
        }
      }
      v46 = v37;
      LODWORD(v44) = 48;
      *((_QWORD *)&v44 + 1) = v17;
      v45 = v18;
      if ( a6 )
        v47 = *(_QWORD *)(a6 + 8);
      else
        v47 = 0LL;
      v48 = 0LL;
      if ( v39 )
        v21 = Wow64NtCreateKey(a7, a5, &v44, v13, a3, v30, v39, (PULONG)&v32);
      else
        v21 = Wow64NtCreateKey(a7, a5, &v44, v13, a3, v30, 0LL, (PULONG)&v32);
      KeySemantics = v21;
      if ( v21 == 1073741846 )
      {
        KeySemantics = NtQueryKey(*a7, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
        NtClose(*a7);
        if ( KeySemantics < 0 )
        {
LABEL_27:
          v19 = v28;
          goto LABEL_28;
        }
        *a7 = (HANDLE)v50;
      }
      if ( KeySemantics >= 0 && (_DWORD)v32 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v23, v22, 0LL) )
        TermsrvCreateRegEntry(*a7, &v44, 0LL, a3, v30);
      goto LABEL_27;
    }
LABEL_28:
    if ( (g_RegKrnGlobalState & 2) == 0 || !v19 || KeySemantics != -1073741790 || (v34 & 4) == 0 || !v29 )
      break;
LABEL_69:
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
      v18 = v38;
    }
    v27 = BaseRegMapClassOnAccessDenied(&v34, &v31, v18, &v29, v39);
    v17 = v31;
    KeySemantics = v27;
    if ( v27 < 0 )
      goto LABEL_36;
  }
  v28 = 0;
  if ( KeySemantics < 0 )
  {
    KeySemantics = BaseRegCreateMultipartKey(
                     (_DWORD)v17,
                     (_DWORD)v18,
                     (_DWORD)a3,
                     v30,
                     a5,
                     a6,
                     (__int64)a7,
                     (__int64)v42,
                     v37,
                     (__int64)v39);
  }
  else if ( v42 )
  {
    *v42 = v32;
  }
  if ( (g_RegKrnGlobalState & 2) != 0 && KeySemantics == -1073741790 )
  {
    if ( (v34 & 4) == 0 || !v29 )
      goto LABEL_36;
    goto LABEL_69;
  }
  if ( KeySemantics >= 0 && (v34 & 4) != 0 )
    *a7 = (HANDLE)((unsigned __int64)*a7 | 2);
LABEL_36:
  if ( v17 && v17 != Handle )
    NtClose(v17);
LABEL_39:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_41:
  if ( (v34 & 0x20) != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
  *a2 = v12;
  return RtlNtStatusToDosError(KeySemantics);
}
