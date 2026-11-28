/*
 * XREFs of sub_180391DB0 @ 0x180391DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180363730 @ 0x180363730 (sub_180363730.c)
 *     sub_180394A70 @ 0x180394A70 (sub_180394A70.c)
 */

__int64 __fastcall sub_180391DB0(__int64 a1, __int64 a2, unsigned int a3)
{
  signed int v4; // edi
  __int64 v5; // rbp
  __int64 *v6; // r15
  __int64 v7; // r14
  __int64 v8; // rsi
  int v9; // eax
  int v10; // r12d
  __int64 *v11; // rsi
  __int64 v12; // r14
  LPVOID pv[2]; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *v15; // [rsp+88h] [rbp+20h] BYREF

  v4 = sub_180394A70(a3, a2, pv, &v15);
  if ( v4 >= 0 )
  {
    v5 = (unsigned int)v15;
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BD8(RegHandle, &stru_18065A150, (int)v15);
    v6 = (__int64 *)pv[0];
    v7 = 0LL;
    v4 = *(_QWORD *)(a1 + 24) == 0LL ? 0x8000FFFF : 0;
    if ( (_DWORD)v5 )
    {
      do
      {
        if ( v4 < 0 )
          break;
        v8 = v6[v7];
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 40LL))(*(_QWORD *)(a1 + 24), v8);
        (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, pv);
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8);
        v15 = 0LL;
        v10 = v9;
        (*(void (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v8 + 32LL))(v8, &v15);
        if ( (qword_18075F640 & 0x10000) != 0 )
          sub_180363730((__int64)v15, &stru_18065A310, (const wchar_t *)pv[0], v10, v15);
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (unsigned int)v5 );
      v11 = v6;
      do
      {
        v12 = *v11;
        *v11 = 0LL;
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        ++v11;
        --v5;
      }
      while ( v5 );
    }
    CoTaskMemFree(v6);
  }
  return (unsigned int)v4;
}
