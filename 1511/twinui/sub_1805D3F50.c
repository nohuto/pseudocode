/*
 * XREFs of sub_1805D3F50 @ 0x1805D3F50
 * Callers:
 *     sub_1805D4CC0 @ 0x1805D4CC0 (sub_1805D4CC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C3204 @ 0x1804C3204 (sub_1804C3204.c)
 */

__int64 __fastcall sub_1805D3F50(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  int v4; // [rsp+40h] [rbp+8h] BYREF
  int (__fastcall ***v5)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp+10h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 208) + 192LL))(*(_QWORD *)(a1 + 208));
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 208) + 40LL))(*(_QWORD *)(a1 + 208), &v4);
    if ( (int)result >= 0 )
    {
      if ( v4 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 208) + 48LL))(
                   *(_QWORD *)(a1 + 208),
                   0LL,
                   a1 + 264);
        if ( (int)result >= 0 )
        {
          v5 = 0LL;
          v3 = *(_QWORD *)(a1 + 208);
          sub_180008184((__int64 *)&v5);
          if ( (*(int (__fastcall **)(__int64, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v3 + 112LL))(
                 v3,
                 &v5) >= 0
            && sub_1804C3204(v5) )
          {
            *(_BYTE *)(a1 + 434) = 1;
          }
          result = sub_180008184((__int64 *)&v5);
        }
      }
    }
  }
  *(_BYTE *)(a1 + 433) = 1;
  return result;
}
