/*
 * XREFs of sub_1801E7170 @ 0x1801E7170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E7170(__int64 a1, __int64 *a2)
{
  unsigned int v2; // ebp
  unsigned int v5; // ebp
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a1 + 136);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(*(_QWORD *)(a1 + 128), v2);
    *(_DWORD *)(a1 + 136) = 0;
  }
  v5 = *(_DWORD *)(a1 + 152);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 32LL))(*(_QWORD *)(a1 + 144), v5);
    *(_DWORD *)(a1 + 152) = 0;
  }
  v6 = *a2;
  v10 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, const GUID *, const IID *, __int64 *))(v6 + 24))(a2, &guidService, &riid, &v10) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, *(unsigned int *)(a1 + 92));
  v7 = *a2;
  v9 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, const GUID *, const IID *, __int64 *))(v7 + 24))(
         a2,
         &stru_1805F4880,
         &stru_1805F4890,
         &v9) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *(unsigned int *)(a1 + 96));
  sub_180008184(&v9);
  sub_1800CA7D0(&v10);
  return 0LL;
}
