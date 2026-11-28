/*
 * XREFs of sub_180433870 @ 0x180433870
 * Callers:
 *     sub_180434D30 @ 0x180434D30 (sub_180434D30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180433870(__int64 a1, _DWORD *a2)
{
  HRESULT v4; // ebx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp+18h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 - 48), &stru_1806A65E0, &stru_1806C9D48, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 104LL))(ppvOut, &v6);
    if ( v4 >= 0 )
    {
      if ( v6 )
      {
        switch ( v6 )
        {
          case 1:
            *a2 = 1;
            break;
          case 2:
            *a2 = 2;
            break;
          case 3:
            *a2 = 3;
            break;
          default:
            v4 = -2147418113;
            break;
        }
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
