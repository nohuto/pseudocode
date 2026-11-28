/*
 * XREFs of sub_1802A8E60 @ 0x1802A8E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A8E60(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 148);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 32LL))(*(_QWORD *)(a1 + 160), v2);
    *(_DWORD *)(a1 + 148) = 0;
  }
  sub_1800CE624((__int64 *)(a1 + 160));
  if ( *(_DWORD *)(a1 + 152) )
  {
    v9 = 0LL;
    sub_1800CA7D0(&v9);
    v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &guidService,
           &riid,
           &v9);
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 119, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v5);
      sub_1800CA7D0(&v9);
      return v6;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *(unsigned int *)(a1 + 152));
    *(_DWORD *)(a1 + 152) = 0;
    sub_1800CA7D0(&v9);
  }
  return 0LL;
}
