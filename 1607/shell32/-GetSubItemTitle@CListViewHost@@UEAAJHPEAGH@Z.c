/*
 * XREFs of ?GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z @ 0x180444C60
 * Callers:
 *     <none>
 * Callees:
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x180022300 (-_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetSubItemTitle(CListViewHost *this, unsigned int a2, unsigned __int16 *a3, int a4)
{
  __int64 v4; // rsi
  __int64 result; // rax
  struct _tagpropertykey v8; // [rsp+30h] [rbp-478h] BYREF
  _BYTE v9[528]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+260h] [rbp-248h] BYREF

  v4 = a4;
  *a3 = 0;
  result = 2147500037LL;
  if ( *((_QWORD *)this + 43) )
  {
    result = CListViewHost::_MapSubItemToKey((CListViewHost *)((char *)this - 24), a2, &v8);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 43)
                                                                                             + 136LL))(
                 *((_QWORD *)this + 43),
                 &v8,
                 v9,
                 260LL);
      if ( (int)result >= 0 )
      {
        LoadStringW(g_hinst, 0x8003u, Buffer, 260);
        return StringCchPrintfW(a3, v4, Buffer, v9);
      }
    }
  }
  return result;
}
