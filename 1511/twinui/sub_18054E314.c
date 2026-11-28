/*
 * XREFs of sub_18054E314 @ 0x18054E314
 * Callers:
 *     sub_180377F70 @ 0x180377F70 (sub_180377F70.c)
 *     sub_18054E77C @ 0x18054E77C (sub_18054E77C.c)
 *     sub_18054EC7C @ 0x18054EC7C (sub_18054EC7C.c)
 *     sub_18054ECEC @ 0x18054ECEC (sub_18054ECEC.c)
 *     sub_180562A84 @ 0x180562A84 (sub_180562A84.c)
 *     sub_180599230 @ 0x180599230 (sub_180599230.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054E314(void *a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  LPVOID v7; // rbx
  HRESULT v8; // ebx
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  ppv = a1;
  sub_180007414(&ppv);
  v7 = ppv;
  if ( !ppv )
  {
    sub_180008184((__int64 *)&ppv);
    v8 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
    if ( v8 < 0 )
      goto LABEL_7;
    v7 = ppv;
  }
  v11 = 0LL;
  sub_180008184((__int64 *)&v11);
  v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, void *, _QWORD *)))(*(_QWORD *)v7 + 168LL))(
         v7,
         a2,
         0LL,
         a3,
         &v11);
  if ( v8 >= 0 )
    v8 = (**v11)(v11, &unk_1805F0C90, a4);
  sub_180008184((__int64 *)&v11);
LABEL_7:
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v8;
}
