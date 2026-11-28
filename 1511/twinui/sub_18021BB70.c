/*
 * XREFs of sub_18021BB70 @ 0x18021BB70
 * Callers:
 *     sub_180220380 @ 0x180220380 (sub_180220380.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A704 @ 0x18021A704 (sub_18021A704.c)
 */

LRESULT __fastcall sub_18021BB70(_DWORD *a1, __int64 a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbp
  UINT v7; // r14d
  __int64 v8; // rax
  HWND v9; // rax

  v4 = 0LL;
  v7 = a2;
  switch ( (_DWORD)a2 )
  {
    case 0x113:
      return sub_18021A704(a1, a3);
    case 0x406:
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 80LL))(a1);
      return v4;
    case 0x407:
      LOBYTE(a2) = a3 == 1;
      (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
      break;
    default:
      v8 = *(_QWORD *)a1;
      if ( (_DWORD)a2 != 1032 )
      {
        v9 = (HWND)(*(__int64 (__fastcall **)(_DWORD *))(v8 + 272))(a1);
        return DefWindowProcW(v9, v7, a3, a4);
      }
      (*(void (__fastcall **)(_DWORD *))(v8 + 152))(a1);
      break;
  }
  return v4;
}
