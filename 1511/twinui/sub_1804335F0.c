/*
 * XREFs of sub_1804335F0 @ 0x1804335F0
 * Callers:
 *     sub_1804385F0 @ 0x1804385F0 (sub_1804385F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804335F0(__int64 a1, _DWORD *a2)
{
  HRESULT v4; // ebx
  char v6; // [rsp+40h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 - 48), &stru_1806A65E0, &stru_1806C9D48, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, &v6);
    if ( v4 >= 0 )
    {
      if ( (v6 & 1) != 0 )
      {
        *a2 = 0;
      }
      else if ( (v6 & 2) != 0 )
      {
        *a2 = 1;
      }
      else
      {
        v4 = -2147418113;
      }
    }
  }
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
