/*
 * XREFs of ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1803226B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x18032273C (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 */

HRESULT __fastcall CUndoRedoCommand::GetToolTip(
        CUndoRedoCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  HRESULT result; // eax
  WCHAR psz[784]; // [rsp+20h] [rbp-638h] BYREF

  memset_0(psz, 0, 0x618uLL);
  result = GetUndoRedoText(psz, 0x30Cu, 2, *((_DWORD *)this + 9));
  if ( result >= 0 )
    return SHStrDupW(psz, a3);
  return result;
}
