/*
 * XREFs of LocalBaseRegCreateKey @ 0x180021690
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18001BEC0 (RegCreateKeyExInternalW.c)
 *     RegCreateKeyExInternalA @ 0x1800685A0 (RegCreateKeyExInternalA.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x180021524 (Wow64NtCreateKey.c)
 *     BaseRegGetKeySemantics @ 0x180021B30 (BaseRegGetKeySemantics.c)
 *     BaseRegMapClassRegistrationKey @ 0x180056678 (BaseRegMapClassRegistrationKey.c)
 *     BaseRegCreateMultipartKey @ 0x18005B834 (BaseRegCreateMultipartKey.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007C794 (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800C85F8 (BaseRegMapClassOnAccessDenied.c)
 *     ExtractClassKey @ 0x1800C8B64 (ExtractClassKey.c)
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
  int v15; // esi
  HANDLE v16; // rdi
  UNICODE_STRING *v17; // r14
  int v18; // eax
  int KeySemantics; // ebx
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rcx
  void *v24; // rcx
  int v25; // eax
  int v26; // eax
  int v27; // [rsp+58h] [rbp-B0h]
  int v28; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h]
  HANDLE v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  PVOID v33[3]; // [rsp+80h] [rbp-88h] BYREF
  UNICODE_STRING *v34; // [rsp+98h] [rbp-70h] BYREF
  char v35[8]; // [rsp+A0h] [rbp-68h] BYREF
  PVOID P; // [rsp+A8h] [rbp-60h]
  HANDLE v37; // [rsp+B0h] [rbp-58h]
  __int64 v38; // [rsp+B8h] [rbp-50h]
  _DWORD *v39; // [rsp+C0h] [rbp-48h]
  ULONG ResultLength; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v41; // [rsp+D0h] [rbp-38h] BYREF
  UNICODE_STRING *v42; // [rsp+E0h] [rbp-28h]
  int v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  __int64 v45; // [rsp+F8h] [rbp-10h]
  char KeyInformation[20]; // [rsp+100h] [rbp-8h] BYREF
  int v47; // [rsp+114h] [rbp+Ch]
  char v48; // [rsp+128h] [rbp+20h] BYREF
  char v49[383]; // [rsp+129h] [rbp+21h] BYREF

  Handle = a1;
  v39 = a8;
  memset(v33, 0, sizeof(v33));
  v48 = 0;
  LODWORD(v29) = a4;
  v38 = a6;
  v37 = a9;
  memset_0(v49, 0, sizeof(v49));
  v12 = *a2;
  P = 0LL;
  v30 = 0LL;
  v34 = 0LL;
  v13 = 1;
  v28 = 1;
  v27 = 1;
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
  if ( (a4 & 8) != 0 )
    v15 |= 0x100u;
  if ( ((unsigned __int8)Handle & 2) == 0
    && ((g_RegKrnGlobalState & 2) == 0 || !(unsigned int)ExtractClassKey(&Handle, a2, a9)) )
  {
    v16 = Handle;
    memset(v33, 0, sizeof(v33));
    v17 = a2;
    v30 = Handle;
    v34 = a2;
    goto LABEL_18;
  }
  LODWORD(v33[0]) &= ~0x20u;
  v33[2] = &v48;
  HIDWORD(v33[1]) = 384;
  KeySemantics = BaseRegGetKeySemantics(Handle, a2);
  if ( KeySemantics < 0 )
    goto LABEL_39;
  v25 = BaseRegMapClassRegistrationKey(
          (_DWORD)Handle,
          (_DWORD)a2,
          a4,
          (unsigned int)v33,
          (__int64)v35,
          (__int64)&v28,
          (__int64)&v30,
          (__int64)&v34,
          (__int64)a9);
  v16 = v30;
  KeySemantics = v25;
  if ( v25 < 0 )
    goto LABEL_36;
  v17 = v34;
  while ( 1 )
  {
LABEL_18:
    v18 = v27;
    KeySemantics = -1073741772;
    if ( v27 )
    {
      v20 = v38;
      if ( v38 )
      {
        v24 = *(void **)(v38 + 8);
        if ( v24 )
        {
          if ( !RtlValidRelativeSecurityDescriptor(v24, *(_DWORD *)(v38 + 16), 0) )
          {
            KeySemantics = -1073741811;
            goto LABEL_36;
          }
        }
      }
      LODWORD(v41) = 48;
      *((_QWORD *)&v41 + 1) = v16;
      v43 = v15;
      v42 = v17;
      if ( v20 )
        v44 = *(_QWORD *)(v20 + 8);
      else
        v44 = 0LL;
      v45 = 0LL;
      if ( v37 )
        v21 = Wow64NtCreateKey(a7, a5, &v41, v13, a3, v29, v37, (PULONG)&v31);
      else
        v21 = Wow64NtCreateKey(a7, a5, &v41, v13, a3, v29, 0LL, (PULONG)&v31);
      KeySemantics = v21;
      if ( v21 == 1073741846 )
      {
        KeySemantics = NtQueryKey(*a7, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
        NtClose(*a7);
        if ( KeySemantics < 0 )
        {
LABEL_27:
          v18 = v27;
          goto LABEL_28;
        }
        *a7 = (HANDLE)v47;
      }
      if ( KeySemantics >= 0 && (_DWORD)v31 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v22, 0LL) )
        TermsrvCreateRegEntry(*a7, &v41, 0LL, a3, v29);
      goto LABEL_27;
    }
LABEL_28:
    if ( (g_RegKrnGlobalState & 2) == 0 || !v18 || KeySemantics != -1073741790 || ((__int64)v33[0] & 4) == 0 || !v28 )
      break;
LABEL_69:
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v17 = v34;
      P = 0LL;
    }
    v26 = BaseRegMapClassOnAccessDenied(v33, &v30, v17, &v28, v37);
    v16 = v30;
    KeySemantics = v26;
    if ( v26 < 0 )
      goto LABEL_36;
  }
  v27 = 0;
  if ( KeySemantics < 0 )
  {
    KeySemantics = BaseRegCreateMultipartKey(
                     (_DWORD)v16,
                     (_DWORD)v17,
                     (_DWORD)a3,
                     v29,
                     a5,
                     v38,
                     (__int64)a7,
                     (__int64)v39,
                     v15,
                     (__int64)v37);
  }
  else if ( v39 )
  {
    *v39 = v31;
  }
  if ( (g_RegKrnGlobalState & 2) != 0 && KeySemantics == -1073741790 )
  {
    if ( ((__int64)v33[0] & 4) == 0 || !v28 )
      goto LABEL_36;
    goto LABEL_69;
  }
  if ( KeySemantics >= 0 && ((__int64)v33[0] & 4) != 0 )
    *a7 = (HANDLE)((unsigned __int64)*a7 | 2);
LABEL_36:
  if ( v16 && v16 != Handle )
    NtClose(v16);
LABEL_39:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_41:
  if ( ((__int64)v33[0] & 0x20) != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v33[2]);
  *a2 = v12;
  return RtlNtStatusToDosError(KeySemantics);
}
