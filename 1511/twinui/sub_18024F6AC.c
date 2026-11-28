/*
 * XREFs of sub_18024F6AC @ 0x18024F6AC
 * Callers:
 *     sub_18024F0EC @ 0x18024F0EC (sub_18024F0EC.c)
 *     sub_18024F1E4 @ 0x18024F1E4 (sub_18024F1E4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004541C @ 0x18004541C (sub_18004541C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180250358 @ 0x180250358 (sub_180250358.c)
 */

__int64 __fastcall sub_18024F6AC(__int64 a1)
{
  signed __int32 v2; // esi
  __int64 v3; // rcx
  unsigned int v4; // r14d
  __int64 v5; // rdi
  DWORD v7; // [rsp+20h] [rbp-28h]
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v2 = ((__int64 (*)(void))sub_180250358)();
  if ( v2 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 40) + 24LL))(*(_QWORD *)(a1 + 40), &v8);
    v4 = 0;
    do
    {
      if ( v4 >= v8 )
        break;
      v9 = 0LL;
      v5 = *(_QWORD *)(a1 + 40);
      sub_180008184(&v9);
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v5 + 32LL))(
             v5,
             v4,
             dword_1806206B0,
             &v9);
      if ( v2 >= 0 )
        v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      sub_180008184(&v9);
      ++v4;
    }
    while ( v2 >= 0 );
    if ( v2 >= 0 )
    {
      if ( (unsigned int)sub_18004541C(v3, (HANDLE *)(a1 + 48), 1u, 0xFFFFFFFF, v7, 4u) != -1 )
        return (unsigned int)sub_180250358(a1);
      v2 = sub_1800B1F90();
      if ( v2 >= 0 )
        return (unsigned int)sub_180250358(a1);
    }
  }
  return (unsigned int)v2;
}
