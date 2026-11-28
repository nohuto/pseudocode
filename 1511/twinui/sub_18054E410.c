/*
 * XREFs of sub_18054E410 @ 0x18054E410
 * Callers:
 *     sub_180561AA4 @ 0x180561AA4 (sub_180561AA4.c)
 *     sub_180561DD4 @ 0x180561DD4 (sub_180561DD4.c)
 *     sub_180562400 @ 0x180562400 (sub_180562400.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054E410(void *a1, __int64 a2, _QWORD *a3)
{
  LPVOID v5; // rbx
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, void *, _QWORD *); // [rsp+60h] [rbp+30h] BYREF

  *a3 = 0LL;
  ppv = a1;
  sub_180007414(&ppv);
  v5 = ppv;
  if ( !ppv )
  {
    sub_180008184((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
    if ( v6 < 0 )
      goto LABEL_7;
    v5 = ppv;
  }
  v9 = 0LL;
  sub_180008184((__int64 *)&v9);
  v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)v5 + 176LL))(v5, a2, &v9);
  if ( v6 >= 0 )
    v6 = (**v9)(v9, &unk_1805F0C90, a3);
  sub_180008184((__int64 *)&v9);
LABEL_7:
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v6;
}
