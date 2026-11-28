/*
 * XREFs of sub_1802C8B34 @ 0x1802C8B34
 * Callers:
 *     sub_1800D2DDC @ 0x1800D2DDC (sub_1800D2DDC.c)
 *     sub_1802C8CFC @ 0x1802C8CFC (sub_1802C8CFC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802C8B34(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v4; // rdi
  __int64 v6; // rdi
  IUnknown *punk[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+38h] BYREF

  v10 = 0LL;
  v4 = *(_QWORD *)(a1 + 160);
  if ( v4 )
  {
    sub_180008184(&v10);
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, a2, &v10) >= 0 )
    {
      punk[0] = 0LL;
      v6 = v10;
      sub_180008184((__int64 *)punk);
      if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v6 + 56LL))(v6, punk) >= 0 )
      {
        ppvOut = 0LL;
        sub_180008184((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(punk[0], &stru_1805F4C58, &stru_1805FE4C8, &ppvOut) >= 0 )
        {
          v9 = *a3;
          (*(void (__fastcall **)(void *, __int64, __int128 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v10, &v9);
        }
        sub_180008184((__int64 *)&ppvOut);
      }
      sub_180008184((__int64 *)punk);
    }
  }
  return sub_180008184(&v10);
}
