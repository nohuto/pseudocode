/*
 * XREFs of sub_1800AD2A0 @ 0x1800AD2A0
 * Callers:
 *     sub_180034C74 @ 0x180034C74 (sub_180034C74.c)
 *     sub_18010C7A0 @ 0x18010C7A0 (sub_18010C7A0.c)
 *     sub_1801613C0 @ 0x1801613C0 (sub_1801613C0.c)
 *     sub_1801613D0 @ 0x1801613D0 (sub_1801613D0.c)
 *     sub_1801613E0 @ 0x1801613E0 (sub_1801613E0.c)
 *     sub_1801613F0 @ 0x1801613F0 (sub_1801613F0.c)
 *     sub_180161400 @ 0x180161400 (sub_180161400.c)
 *     sub_180161410 @ 0x180161410 (sub_180161410.c)
 *     sub_180161420 @ 0x180161420 (sub_180161420.c)
 *     sub_180161430 @ 0x180161430 (sub_180161430.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800AD384 @ 0x1800AD384 (sub_1800AD384.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AD2A0(volatile signed __int64 *a1, _DWORD *a2, _QWORD *a3)
{
  volatile signed __int64 **v5; // r8
  _DWORD *v6; // r9
  __int64 (__fastcall *v7)(__int64); // rdi
  signed __int64 v8; // rax
  int v9; // esi
  signed __int64 v11; // rtt

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid)
    || *v6 == -1350114592 && v6[1] == 1282060589 && v6[2] == -1428727140 && v6[3] == -1877077915 )
  {
    *v5 = a1;
    v7 = *(__int64 (__fastcall **)(__int64))(*a1 + 8);
    if ( v7 == sub_1800AD270 )
    {
      v8 = *((_QWORD *)a1 + 11);
      while ( v8 >= 0 )
      {
        v11 = v8;
        v8 = _InterlockedCompareExchange64(a1 + 11, v8 + 1, v8);
        if ( v11 == v8 )
          return 0;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * v8 + 16));
    }
    else
    {
      v7((__int64)a1);
    }
    return 0;
  }
  else
  {
    v9 = sub_1800AD384(a1, v6);
    if ( v9 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)v9;
}
