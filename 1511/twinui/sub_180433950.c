/*
 * XREFs of sub_180433950 @ 0x180433950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180433950(__int64 a1, _DWORD *a2)
{
  HRESULT v4; // ebx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 - 48), &stru_1806A65E0, &stru_1806C9D48, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v6);
    if ( v4 >= 0 )
    {
      if ( v6 )
      {
        if ( v6 == 1 )
          *a2 = 1;
        else
          v4 = -2147418113;
      }
      else
      {
        *a2 = 0;
      }
    }
  }
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
