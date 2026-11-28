/*
 * XREFs of sub_1800B6D7C @ 0x1800B6D7C
 * Callers:
 *     sub_1800B71C0 @ 0x1800B71C0 (sub_1800B71C0.c)
 *     sub_180204588 @ 0x180204588 (sub_180204588.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B6D7C(__int64 a1, int a2, __int64 a3, __int64 *a4, _BYTE *a5)
{
  _BYTE *v5; // r14
  unsigned int v9; // esi
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = a1;
  v5 = a5;
  *a4 = 0LL;
  a5 = (_BYTE *)a3;
  v9 = -2147019873;
  *v5 = 0;
  if ( a3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, &v11) >= 0 )
    {
      if ( (_DWORD)v11 )
      {
        a5 = 0LL;
        v9 = 0;
        *a4 = a3;
        if ( a2 == 1 )
          *v5 = 1;
      }
    }
  }
  sub_180008184((__int64 *)&a5);
  return v9;
}
