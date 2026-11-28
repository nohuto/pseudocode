/*
 * XREFs of sub_18021E420 @ 0x18021E420
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A3EC8 @ 0x1800A3EC8 (sub_1800A3EC8.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D1B8 @ 0x18010D1B8 (sub_18010D1B8.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18021E420(_QWORD *a1, __int64 a2)
{
  bool v4; // zf
  __int64 v5; // rax
  _DWORD *v6; // r10
  void *v7; // rdx
  void *v8; // rdx
  const WCHAR *v9; // rdx
  void *v10; // rdx
  void *v11; // rdx
  void *v12; // rdx
  __int64 v13; // r10
  void *v14; // rdx
  void *v15; // rdx
  const WCHAR *v16; // rdx
  void *v17; // rdx
  void *v18; // rdx
  void *v19; // rdx
  int v20; // ecx
  void *v21; // rdx
  __int64 v22; // r10
  __int64 v23; // r8
  __int64 v24; // rcx
  int v25; // eax
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v34[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h]
  _BYTE v37[16]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  _BYTE v40[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  const WCHAR *v43[2]; // [rsp+C0h] [rbp-40h] BYREF
  int *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  _BYTE v46[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  _BYTE v49[16]; // [rsp+100h] [rbp+0h] BYREF
  const WCHAR *v50[2]; // [rsp+110h] [rbp+10h] BYREF
  int *v51; // [rsp+120h] [rbp+20h]
  __int64 v52; // [rsp+128h] [rbp+28h]
  _BYTE v53[16]; // [rsp+130h] [rbp+30h] BYREF
  const WCHAR *v54[6]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v55[16]; // [rsp+170h] [rbp+70h] BYREF

  v4 = (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, *(unsigned int *)(a2 + 8)) == 0;
  v5 = a1[6];
  v6 = *(_DWORD **)(v5 + 40);
  if ( v4 )
  {
    if ( *v6 > 5u && sub_18010E4F4(*(_QWORD *)(v5 + 40), 0x600000000000LL) )
    {
      v7 = *(void **)(a2 + 48);
      v30 = *(_DWORD *)(a2 + 4);
      v35 = &v30;
      v36 = 4LL;
      sub_1800C73C8((__int64)v37, v7);
      v8 = *(void **)(a2 + 120);
      v38 = a2 + 56;
      v39 = 4LL;
      sub_1800C73C8((__int64)v40, v8);
      v9 = *(const WCHAR **)(a2 + 16);
      v29 = *(_DWORD *)a2;
      v41 = &v29;
      v42 = 4LL;
      sub_1800C7728(v43, v9);
      v10 = *(void **)(a2 + 64);
      v31 = *(_DWORD *)(a2 + 24);
      v44 = &v31;
      v45 = 4LL;
      sub_1800C73C8((__int64)v46, v10);
      v11 = *(void **)(a2 + 80);
      v27 = *(_DWORD *)(a2 + 72);
      v47 = &v27;
      v48 = 4LL;
      sub_1800C73C8((__int64)v49, v11);
      sub_1800C7728(v50, *(const WCHAR **)(a2 + 88));
      v12 = *(void **)(a2 + 104);
      v28 = *(_DWORD *)(a2 + 96);
      v51 = &v28;
      v52 = 4LL;
      sub_1800C73C8((__int64)v53, v12);
      sub_1800C7728(v54, *(const WCHAR **)(a2 + 112));
      sub_1800AEDB0(v13, byte_180640EB2, (const GUID *)(a1[6] + 8LL), 0LL, 0x10u, (PEVENT_DATA_DESCRIPTOR)v34);
    }
  }
  else if ( *v6 > 5u && sub_18010E4F4(*(_QWORD *)(v5 + 40), 0x400000000000LL) )
  {
    v14 = *(void **)(a2 + 48);
    v28 = *(_DWORD *)(a2 + 4);
    v35 = &v28;
    v36 = 4LL;
    sub_1800C73C8((__int64)v37, v14);
    v15 = *(void **)(a2 + 120);
    v38 = a2 + 56;
    v39 = 4LL;
    sub_1800C73C8((__int64)v40, v15);
    v16 = *(const WCHAR **)(a2 + 16);
    v27 = *(_DWORD *)a2;
    v41 = &v27;
    v42 = 4LL;
    sub_1800C7728(v43, v16);
    v17 = *(void **)(a2 + 64);
    v31 = *(_DWORD *)(a2 + 24);
    v44 = &v31;
    v45 = 4LL;
    sub_1800C73C8((__int64)v46, v17);
    v18 = *(void **)(a2 + 80);
    v29 = *(_DWORD *)(a2 + 72);
    v47 = &v29;
    v48 = 4LL;
    sub_1800C73C8((__int64)v49, v18);
    sub_1800C7728(v50, *(const WCHAR **)(a2 + 88));
    v19 = *(void **)(a2 + 104);
    v30 = *(_DWORD *)(a2 + 96);
    v51 = &v30;
    v52 = 4LL;
    sub_1800C73C8((__int64)v53, v19);
    sub_1800C7728(v54, *(const WCHAR **)(a2 + 112));
    v20 = *(_DWORD *)(a2 + 8);
    v21 = *(void **)(a2 + 40);
    v54[2] = (const WCHAR *)&v32;
    LODWORD(SRWLock) = *(_DWORD *)(a2 + 60);
    v32 = v20;
    v54[4] = (const WCHAR *)&SRWLock;
    v54[3] = (const WCHAR *)4;
    v54[5] = (const WCHAR *)4;
    sub_1800C73C8((__int64)v55, v21);
    sub_1800AEDB0(v22, byte_180640D8A, (const GUID *)(a1[6] + 8LL), 0LL, 0x13u, (PEVENT_DATA_DESCRIPTOR)v34);
  }
  sub_18010D1B8((__int64)a1, &SRWLock);
  v24 = a1[6];
  v25 = *(_DWORD *)(a2 + 4);
  if ( v25 != *(_DWORD *)(v24 + 92) && (v25 != *(_DWORD *)(v24 + 84) || *(int *)(v24 + 84) >= 0) )
    sub_1800A3EC8(v24 + 88, a2, v23);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
