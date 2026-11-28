/*
 * XREFs of ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x1803173A0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x1800ADBC8 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x18031878C (-_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x180318890 (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 */

__int64 __fastcall CTravelLog::DeleteUrlEntry(CTravelLog *this, struct IUnknown *a2, __int64 a3, unsigned __int16 *a4)
{
  int v6; // edi
  unsigned int v7; // ebp
  struct CTravelEntry *v9; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0;
  v7 = -2147467259;
  if ( SHParseDisplayName(a4, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    if ( !ILIsEqualIncludingHiddenEx(ppidl, *(const ITEMIDLIST **)(*((_QWORD *)this + 4) + 56LL), 0xFFFFFFFF) )
    {
      v7 = 0;
      while ( CTravelLog::_FindEntryByPidl(
                (CTravelLog *)((char *)this - 8),
                a2,
                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                &v9) >= 0 )
      {
        CTravelLog::_DeleteFrameSetEntry((CTravelLog *)((char *)this - 8), a2, v9);
        ++v6;
      }
    }
    CoTaskMemFree(ppidl);
    if ( v6
      && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &v11) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 88LL))(v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return v7;
}
