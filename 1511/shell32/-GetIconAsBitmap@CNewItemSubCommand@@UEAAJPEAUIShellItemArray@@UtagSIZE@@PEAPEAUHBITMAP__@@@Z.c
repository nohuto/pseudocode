/*
 * XREFs of ?GetIconAsBitmap@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804B1260
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall CNewItemSubCommand::GetIconAsBitmap(
        CNewItemSubCommand *this,
        struct IShellItemArray *a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  void *v5; // rcx
  signed int result; // eax
  HBITMAP v7; // rax

  *a4 = 0LL;
  v5 = (void *)*((_QWORD *)this + 75);
  result = -2147467263;
  if ( v5 )
  {
    v7 = (HBITMAP)CopyImage(v5, 0, 0, 0, 0x2000u);
    *a4 = v7;
    if ( v7 )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
