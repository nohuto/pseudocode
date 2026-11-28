/*
 * XREFs of LocalBaseRegCreateKey @ 0x18003BCE0
 * Callers:
 *     RegCreateKeyExInternalA @ 0x18001DBE0 (RegCreateKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 * Callees:
 *     BaseRegMapClassRegistrationKey @ 0x18001D408 (BaseRegMapClassRegistrationKey.c)
 *     Wow64NtCreateKey @ 0x18003CFA0 (Wow64NtCreateKey.c)
 *     BaseRegGetKeySemantics @ 0x180040E00 (BaseRegGetKeySemantics.c)
 *     BaseRegCreateMultipartKey @ 0x180062438 (BaseRegCreateMultipartKey.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180085E88 (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800E9F70 (BaseRegMapClassOnAccessDenied.c)
 *     ExtractClassKey @ 0x1800EA4AC (ExtractClassKey.c)
 */

ULONG __fastcall LocalBaseRegCreateKey(
        void *a1,
        UNICODE_STRING *a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        HANDLE *a7,
        _DWORD *a8,
        __int64 a9)
{
  UNICODE_STRING v12; // xmm6
  PWCH Buffer; // rcx
  int v14; // ecx
  int v15; // edx
  HANDLE v16; // rdi
  UNICODE_STRING *v17; // rsi
  int v18; // eax
  int KeySemantics; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  void *v23; // rcx
  int v24; // eax
  int v25; // eax
  PULONG ResultLength; // [rsp+28h] [rbp-E0h]
  int v27; // [rsp+30h] [rbp-D8h]
  __int64 v28; // [rsp+38h] [rbp-D0h]
  int v29; // [rsp+58h] [rbp-B0h]
  int v30; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h]
  HANDLE v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-88h] BYREF
  __int64 v36; // [rsp+88h] [rbp-80h]
  PVOID v37; // [rsp+90h] [rbp-78h]
  int v38; // [rsp+98h] [rbp-70h]
  UNICODE_STRING *v39; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-60h]
  __int128 v41; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD *v42; // [rsp+C0h] [rbp-48h]
  ULONG v43; // [rsp+C8h] [rbp-40h] BYREF
  int v44; // [rsp+D0h] [rbp-38h] BYREF
  HANDLE v45; // [rsp+D8h] [rbp-30h]
  UNICODE_STRING *v46; // [rsp+E0h] [rbp-28h]
  int v47; // [rsp+E8h] [rbp-20h]
  __int64 v48; // [rsp+F0h] [rbp-18h]
  __int64 v49; // [rsp+F8h] [rbp-10h]
  char KeyInformation[20]; // [rsp+100h] [rbp-8h] BYREF
  int v51; // [rsp+114h] [rbp+Ch]
  _BYTE v52[384]; // [rsp+128h] [rbp+20h] BYREF

  v42 = a8;
  Handle = a1;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  LODWORD(v31) = a4;
  v40 = a9;
  memset_0(v52, 0, sizeof(v52));
  v12 = *a2;
  *((_QWORD *)&v41 + 1) = 0LL;
  v32 = 0LL;
  v39 = 0LL;
  v30 = 1;
  v29 = 1;
  if ( a2->Length < 2u )
    return 87;
  Buffer = a2->Buffer;
  if ( !Buffer
    || (a2->Length & 1) != 0
    || Buffer[((unsigned __int64)a2->Length >> 1) - 1]
    || !a7
    || !a3
    || (*(_BYTE *)a3 & 1) != 0
    || *(_WORD *)a3 && !*(_QWORD *)(a3 + 8) )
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
  if ( *(_WORD *)a3 )
    *(_WORD *)a3 -= 2;
  v14 = 64;
  if ( a6 && *(_BYTE *)(a6 + 24) )
    v14 = 66;
  v15 = v14 | 0x100;
  if ( (a4 & 8) == 0 )
    v15 = v14;
  v38 = v15;
  if ( ((unsigned __int8)Handle & 2) == 0
    && ((g_RegKrnGlobalState & 2) == 0 || !(unsigned int)ExtractClassKey(&Handle, a2, a9)) )
  {
    v16 = Handle;
    v35 = 0LL;
    v17 = a2;
    v36 = 0LL;
    v37 = 0LL;
    v32 = Handle;
    v39 = a2;
    goto LABEL_18;
  }
  LODWORD(v35) = v35 & 0xFFFFFFDF;
  v37 = v52;
  HIDWORD(v36) = 384;
  KeySemantics = BaseRegGetKeySemantics(Handle, a2);
  if ( KeySemantics < 0 )
    goto LABEL_39;
  v24 = BaseRegMapClassRegistrationKey((int)Handle, (int)a2, a4, (__int64)&v35, &v41, &v30, (__int64)&v32, &v39, a9);
  v16 = v32;
  KeySemantics = v24;
  if ( v24 < 0 )
    goto LABEL_36;
  v17 = v39;
  while ( 1 )
  {
LABEL_18:
    v18 = v29;
    KeySemantics = -1073741772;
    if ( v29 )
    {
      if ( a6 )
      {
        v23 = *(void **)(a6 + 8);
        if ( v23 )
        {
          if ( !RtlValidRelativeSecurityDescriptor(v23, *(_DWORD *)(a6 + 16), 0) )
          {
            KeySemantics = -1073741811;
            goto LABEL_36;
          }
        }
      }
      v47 = v38;
      v44 = 48;
      v45 = v16;
      v46 = v17;
      if ( a6 )
        v48 = *(_QWORD *)(a6 + 8);
      else
        v48 = 0LL;
      v49 = 0LL;
      if ( v40 )
        v28 = v40;
      else
        v28 = 0LL;
      v27 = v31;
      HIDWORD(ResultLength) = HIDWORD(a3);
      KeySemantics = Wow64NtCreateKey(a7, a5, &v44);
      if ( KeySemantics == 1073741846 )
      {
        KeySemantics = NtQueryKey(*a7, KeyCachedInformation, KeyInformation, 0x28u, &v43);
        NtClose(*a7);
        if ( KeySemantics < 0 )
        {
LABEL_27:
          v18 = v29;
          goto LABEL_28;
        }
        *a7 = (HANDLE)v51;
      }
      if ( KeySemantics >= 0 && (_DWORD)v33 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v21, v20) )
      {
        LODWORD(ResultLength) = v31;
        TermsrvCreateRegEntry(*a7, &v44, 0LL, a3, ResultLength, v27, v28, &v33);
      }
      goto LABEL_27;
    }
LABEL_28:
    if ( (g_RegKrnGlobalState & 2) == 0 || !v18 || KeySemantics != -1073741790 || (v35 & 4) == 0 || !v30 )
      break;
LABEL_69:
    if ( *((_QWORD *)&v41 + 1) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v41 + 1));
      *((_QWORD *)&v41 + 1) = 0LL;
      v17 = v39;
    }
    v25 = BaseRegMapClassOnAccessDenied(&v35, &v32, v17, &v30, v40);
    v16 = v32;
    KeySemantics = v25;
    if ( v25 < 0 )
      goto LABEL_36;
  }
  v29 = 0;
  if ( KeySemantics < 0 )
  {
    KeySemantics = BaseRegCreateMultipartKey(
                     (_DWORD)v16,
                     (_DWORD)v17,
                     a3,
                     v31,
                     a5,
                     a6,
                     (__int64)a7,
                     (__int64)v42,
                     v38,
                     v40);
  }
  else if ( v42 )
  {
    *v42 = v33;
  }
  if ( (g_RegKrnGlobalState & 2) != 0 && KeySemantics == -1073741790 )
  {
    if ( (v35 & 4) == 0 || !v30 )
      goto LABEL_36;
    goto LABEL_69;
  }
  if ( KeySemantics >= 0 && (v35 & 4) != 0 )
    *a7 = (HANDLE)((unsigned __int64)*a7 | 2);
LABEL_36:
  if ( v16 && v16 != Handle )
    NtClose(v16);
LABEL_39:
  if ( *((_QWORD *)&v41 + 1) )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v41 + 1));
LABEL_41:
  if ( (v35 & 0x20) != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
  *a2 = v12;
  return RtlNtStatusToDosError(KeySemantics);
}
