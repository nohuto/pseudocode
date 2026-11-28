/*
 * XREFs of sub_18012274C @ 0x18012274C
 * Callers:
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012274C(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v3; // rdi
  LPUNKNOWN v4; // rdi
  __int64 v5; // rdi
  LPUNKNOWN v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v1 = (__int64 *)(a1 + 16);
  *(_QWORD *)a1 = &off_1805F0818;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &v7) >= 0 )
  {
    v3 = *v1;
    if ( *v1 )
    {
      *v1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    ((void (__fastcall *)(LPUNKNOWN, _DWORD *, __int64 *))v7->QueryInterface)(v7, &dword_1805F6828, v1);
  }
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v4->Release)(v4);
  }
  v5 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805EF110;
  *(_QWORD *)(a1 + 24) = off_1805EF0E8;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return a1;
}
