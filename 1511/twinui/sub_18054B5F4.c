/*
 * XREFs of sub_18054B5F4 @ 0x18054B5F4
 * Callers:
 *     sub_180550864 @ 0x180550864 (sub_180550864.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180550DE4 @ 0x180550DE4 (sub_180550DE4.c)
 */

__int64 __fastcall sub_18054B5F4(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 a4)
{
  _WORD *v4; // rbp
  _WORD *v7; // r14
  int v8; // esi
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  LPITEMIDLIST pidl; // [rsp+80h] [rbp+18h] BYREF

  v4 = (unsigned __int16 *)((char *)a3 + *a3);
  v7 = (unsigned __int16 *)((char *)a2 + *a2);
  if ( v7 && *v7 )
  {
    if ( v4 && *v4 )
    {
      v8 = sub_180550DE4(a2, &pidl);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
               a1,
               pidl,
               0LL,
               &stru_1806213E0,
               &v11);
        if ( v8 >= 0 )
        {
          if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v11)(v11, &unk_18061FDD8, &v10) < 0 )
            a4 = 0LL;
          else
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _WORD *, _WORD *))(*(_QWORD *)v11 + 56LL))(
                 v11,
                 a4 & 0xFFFFFFFFFFFF0000uLL,
                 v7,
                 v4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ILFree(pidl);
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    if ( !v4 )
      return 0;
    v8 = 0xFFFF;
    if ( !*v4 )
      return 0;
  }
  return (unsigned int)v8;
}
