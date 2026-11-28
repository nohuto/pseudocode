/*
 * XREFs of sub_180310D80 @ 0x180310D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1805ABAD8 @ 0x1805ABAD8 (sub_1805ABAD8.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

void __fastcall sub_180310D80(__int64 a1, unsigned int a2, PCWSTR *a3)
{
  __int64 v5; // r15
  __int64 v6; // rcx
  const wchar_t *v7; // rax
  void *v8; // rdi
  const wchar_t *v9; // r8
  __int64 v10; // r14
  __int64 v11; // rsi
  int v12; // eax
  _DWORD *v13; // rcx
  __int64 *v14; // rdi
  __int64 v15; // rax
  const wchar_t *v16; // [rsp+30h] [rbp-59h] BYREF
  __int64 v17; // [rsp+38h] [rbp-51h]
  __int64 v18; // [rsp+40h] [rbp-49h]
  __int64 v19; // [rsp+48h] [rbp-41h] BYREF
  __int64 v20; // [rsp+50h] [rbp-39h]
  __int64 v21; // [rsp+58h] [rbp-31h]
  __int64 v22; // [rsp+60h] [rbp-29h]
  _OWORD v23[2]; // [rsp+68h] [rbp-21h] BYREF
  _OWORD v24[5]; // [rsp+90h] [rbp+7h] BYREF
  void *ppv; // [rsp+F0h] [rbp+67h] BYREF
  int v26; // [rsp+F8h] [rbp+6Fh] BYREF

  v5 = a2;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 72) + 24LL))(a1 - 72, 0LL);
  v16 = 0LL;
  v7 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  ppv = 0LL;
  if ( (_DWORD)v5 )
  {
    sub_180008184((__int64 *)&ppv);
    if ( SHCreateItemInKnownFolder(&kfid, 0x4000u, *a3, &stru_180612478, &ppv) >= 0 )
    {
      v8 = ppv;
      sub_1800C57DC((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      (*(void (__fastcall **)(void *, __int128 *, const wchar_t **))(*(_QWORD *)v8 + 136LL))(
        v8,
        &xmmword_1805F5DC0,
        &v16);
    }
    v7 = v16;
  }
  if ( (qword_18075F640 & 0x8000) != 0 )
  {
    v9 = (const wchar_t *)&pszDefault;
    if ( v7 )
      v9 = v7;
    sub_1800E847C(v6, &stru_1806590A0, v9);
  }
  v19 = 0LL;
  v10 = 0LL;
  v20 = 0LL;
  v11 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( (_DWORD)v5 )
  {
    do
    {
      if ( (*(int (__fastcall **)(_QWORD, PCWSTR, int *))(**(_QWORD **)(a1 + 136) + 24LL))(
             *(_QWORD *)(a1 + 136),
             *a3,
             &v26) >= 0 )
      {
        if ( v11 != v22 || (v12 = sub_1805C9B7C(&v19, v11 + 1), v11 = v20, v10 = v19, v12 >= 0) )
        {
          v20 = ++v11;
          v13 = (_DWORD *)(v10 + 4 * (v11 - 1));
          if ( v13 )
            *v13 = v26;
        }
      }
      ++a3;
      --v5;
    }
    while ( v5 );
  }
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 104) + 80LL))(*(_QWORD *)(a1 + 104), v11, v10);
  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659980);
  if ( (int)sub_1805ABAD8(6LL, v23) >= 0 )
  {
    v14 = *(__int64 **)(a1 + 104);
    v15 = *v14;
    v24[0] = v23[0];
    v24[1] = v23[1];
    (*(void (__fastcall **)(__int64 *, _OWORD *))(v15 + 424))(v14, v24);
  }
  sub_1801E312C((__int64)&v19);
  sub_180008184((__int64 *)&ppv);
  sub_1800C57DC((__int64)&v16);
}
