/*
 * XREFs of sub_180459D90 @ 0x180459D90
 * Callers:
 *     sub_1804567D0 @ 0x1804567D0 (sub_1804567D0.c)
 *     sub_1804616D0 @ 0x1804616D0 (sub_1804616D0.c)
 *     sub_180461C30 @ 0x180461C30 (sub_180461C30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044FC64 @ 0x18044FC64 (sub_18044FC64.c)
 *     sub_180455168 @ 0x180455168 (sub_180455168.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180459D90(__int64 a1)
{
  _BYTE *v2; // rcx
  __int64 v3; // rdi
  unsigned int v4; // edi
  __int64 v5; // r14
  __int64 v6; // r14
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_BYTE **)(a1 + 832);
  if ( v2 )
    sub_180455168(v2);
  v8 = 0LL;
  if ( *(_QWORD *)(a1 + 920) )
  {
    if ( (int)sub_18044FC64((_QWORD *)(a1 + 920), &v8) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 664);
    if ( v3 )
    {
      sub_180008184(&v8);
      if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v3 + 136LL))(v3, &xmmword_1806B4A28, &v8) >= 0 )
        IUnknown_Exec(v8, 0LL, 23LL);
    }
  }
  sub_180008184(&v8);
  v4 = *(_DWORD *)(a1 + 1276);
  if ( v4 )
  {
    v5 = *(_QWORD *)(a1 + 824);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, v4);
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 816);
      if ( v6 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 136LL))(v6, v4);
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL))(a1);
  return 0LL;
}
