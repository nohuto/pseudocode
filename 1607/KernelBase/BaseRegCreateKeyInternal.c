/*
 * XREFs of BaseRegCreateKeyInternal @ 0x1800CC1F8
 * Callers:
 *     LocalBaseRegCreateKey @ 0x18002C8DC (LocalBaseRegCreateKey.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18002ABF8 (Wow64NtCreateKey.c)
 *     BaseRegReleaseKeySemantics @ 0x18002AF98 (BaseRegReleaseKeySemantics.c)
 *     BaseRegGetKeySemantics @ 0x18002E460 (BaseRegGetKeySemantics.c)
 *     BaseRegCreateMultipartKey @ 0x18005FC64 (BaseRegCreateMultipartKey.c)
 *     BaseRegMapClassRegistrationKey @ 0x1800629C4 (BaseRegMapClassRegistrationKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007CBA4 (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800CB028 (BaseRegMapClassOnAccessDenied.c)
 *     ExtractClassKey @ 0x1800CB494 (ExtractClassKey.c)
 */

ULONG __fastcall BaseRegCreateKeyInternal(
        void *a1,
        _UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        ULONG a4,
        ACCESS_MASK a5,
        __int64 a6,
        __int64 a7,
        HANDLE *a8,
        _DWORD *a9,
        void *a10)
{
  int v12; // ebx
  _UNICODE_STRING v13; // xmm6
  HANDLE v14; // rdi
  int v15; // r9d
  PWCH Buffer; // rcx
  NTSTATUS KeySemantics; // ebx
  int v18; // r14d
  __int64 v19; // rdi
  _UNICODE_STRING *v20; // rsi
  int v21; // eax
  int v22; // eax
  __int64 v23; // rbx
  void *v24; // rcx
  NTSTATUS v25; // eax
  char v26; // cl
  int v27; // eax
  NTSTATUS MultipartKey; // eax
  int v30; // [rsp+58h] [rbp-B0h]
  __int64 v32; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-98h] BYREF
  void *v35; // [rsp+78h] [rbp-90h]
  HANDLE v36; // [rsp+80h] [rbp-88h] BYREF
  _UNICODE_STRING *v37; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v38[3]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v39; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD *v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  ULONG ResultLength; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v43; // [rsp+D0h] [rbp-38h] BYREF
  _UNICODE_STRING *v44; // [rsp+E0h] [rbp-28h]
  int v45; // [rsp+E8h] [rbp-20h]
  __int64 v46; // [rsp+F0h] [rbp-18h]
  __int64 v47; // [rsp+F8h] [rbp-10h]
  _BYTE KeyInformation[20]; // [rsp+100h] [rbp-8h] BYREF
  int v49; // [rsp+114h] [rbp+Ch]
  _BYTE v50[384]; // [rsp+128h] [rbp+20h] BYREF

  v40 = a9;
  v35 = a10;
  v36 = a1;
  v12 = 0;
  memset(v38, 0, sizeof(v38));
  v41 = a6;
  memset_0(v50, 0, sizeof(v50));
  v13 = *a2;
  *((_QWORD *)&v39 + 1) = 0LL;
  v14 = 0LL;
  Handle = 0LL;
  v37 = 0LL;
  v15 = 1;
  LODWORD(v32) = 1;
  v30 = 1;
  if ( a2->Length < 2u
    || (Buffer = a2->Buffer) == 0LL
    || (a2->Length & 1) != 0
    || Buffer[((unsigned __int64)a2->Length >> 1) - 1]
    || !a8
    || !a3
    || (a3->Length & 1) != 0
    || a3->Length && !a3->Buffer )
  {
LABEL_67:
    KeySemantics = -1073741811;
    goto LABEL_68;
  }
  *a8 = 0LL;
  a2->Length -= 2;
  if ( *a2->Buffer == 92 )
  {
    KeySemantics = -1073741767;
    goto LABEL_73;
  }
  if ( a3->Length )
    a3->Length -= 2;
  v18 = 64;
  if ( a6 && *(_BYTE *)(a6 + 24) )
    v18 = 66;
  if ( (a4 & 8) != 0 )
    v18 |= 0x100u;
  if ( ((unsigned __int8)v36 & 2) != 0 )
  {
    v19 = (__int64)v35;
  }
  else
  {
    if ( (g_RegKrnGlobalState & 2) == 0
      || (v19 = (__int64)v35, !(unsigned int)ExtractClassKey(&v36, (__int16 *)a2, v35)) )
    {
      v14 = v36;
      memset(v38, 0, sizeof(v38));
      v20 = a2;
      Handle = v36;
      v37 = a2;
      goto LABEL_28;
    }
    v12 = v38[0];
  }
  v38[2] = v50;
  LODWORD(v38[0]) = v12 & 0xFFFFFFDF;
  HIDWORD(v38[1]) = 384;
  KeySemantics = BaseRegGetKeySemantics(v36, a2, (__int64)v38);
  if ( KeySemantics < 0 )
    goto LABEL_71;
  v21 = BaseRegMapClassRegistrationKey(v36, a2, a4, (__int64)v38, &v39, &v32, (__int64)&Handle, &v37, v19);
  v14 = Handle;
  KeySemantics = v21;
  if ( v21 < 0 )
    goto LABEL_68;
  v20 = v37;
  while ( 1 )
  {
LABEL_28:
    v22 = v30;
    KeySemantics = -1073741772;
    if ( v30 )
    {
      v23 = v41;
      if ( v41 )
      {
        v24 = *(void **)(v41 + 8);
        if ( v24 )
        {
          if ( !RtlValidRelativeSecurityDescriptor(v24, *(_DWORD *)(v41 + 16), 0) )
            goto LABEL_67;
        }
      }
      LODWORD(v43) = 48;
      *((_QWORD *)&v43 + 1) = v14;
      v45 = v18;
      v44 = v20;
      if ( v23 )
        v46 = *(_QWORD *)(v23 + 8);
      else
        v46 = 0LL;
      v47 = 0LL;
      if ( v35 )
        v25 = Wow64NtCreateKey(a8, a5, &v43, v15, a3, a4, v35, (PULONG)&v34);
      else
        v25 = Wow64NtCreateKey(a8, a5, &v43, v15, a3, a4, 0LL, (PULONG)&v34);
      KeySemantics = v25;
      if ( v25 == 1073741846 )
      {
        KeySemantics = NtQueryKey(*a8, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
        NtClose(*a8);
        if ( KeySemantics < 0 )
        {
LABEL_45:
          v22 = v30;
          goto LABEL_46;
        }
        *a8 = (HANDLE)v49;
      }
      if ( KeySemantics >= 0 && (_DWORD)v34 == 1 && IsTermsrvDeleteKeyPresent() )
        TermsrvCreateRegEntry(*a8, &v43, 0LL, a3, a4);
      goto LABEL_45;
    }
LABEL_46:
    v26 = v38[0];
    if ( (g_RegKrnGlobalState & 2) == 0 || !v22 || KeySemantics != -1073741790 || (v38[0] & 4) == 0 || !(_DWORD)v32 )
      break;
LABEL_51:
    if ( *((_QWORD *)&v39 + 1) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v39 + 1));
      v20 = v37;
      *((_QWORD *)&v39 + 1) = 0LL;
    }
    v27 = BaseRegMapClassOnAccessDenied((__int64)v38, &Handle, v20, &v32, v35);
    v14 = Handle;
    KeySemantics = v27;
    if ( v27 < 0 )
      goto LABEL_68;
  }
  v30 = 0;
  if ( KeySemantics < 0 )
  {
    MultipartKey = BaseRegCreateMultipartKey(v14, (__int64)v20, a3, a4, a5, v41, a8, v40, v18, v35);
    v26 = v38[0];
    KeySemantics = MultipartKey;
  }
  else if ( v40 )
  {
    *v40 = v34;
  }
  if ( (g_RegKrnGlobalState & 2) != 0 && KeySemantics == -1073741790 )
  {
    if ( (v26 & 4) == 0 || !(_DWORD)v32 )
      goto LABEL_68;
    goto LABEL_51;
  }
  if ( KeySemantics >= 0 && (v26 & 4) != 0 )
    *a8 = (HANDLE)((unsigned __int64)*a8 | 2);
LABEL_68:
  if ( v14 && v14 != v36 )
    NtClose(v14);
LABEL_71:
  if ( *((_QWORD *)&v39 + 1) )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v39 + 1));
LABEL_73:
  BaseRegReleaseKeySemantics((__int64)v38);
  *a2 = v13;
  return RtlNtStatusToDosError(KeySemantics);
}
