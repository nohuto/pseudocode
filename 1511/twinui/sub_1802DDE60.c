/*
 * XREFs of sub_1802DDE60 @ 0x1802DDE60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802DCD20 @ 0x1802DCD20 (sub_1802DCD20.c)
 */

__int64 __fastcall sub_1802DDE60(__int64 a1)
{
  int v2; // esi
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+18h] BYREF
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 184) + 320LL))(*(_QWORD *)(a1 + 184), &hWnd);
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    sub_180008184(&v4);
    v2 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 184))(
           *(_QWORD *)(a1 + 184),
           &unk_1806B74F8,
           &v4);
    if ( v2 >= 0 )
    {
      SetFocus(hWnd);
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 88LL))(v4) )
      {
        v2 = sub_1802DCD20(a1 - 24, &v6);
        if ( v2 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 168LL))(v6);
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 192) + 96LL))(*(_QWORD *)(a1 + 192), 1LL);
        }
      }
    }
    sub_180008184(&v4);
  }
  return (unsigned int)v2;
}
