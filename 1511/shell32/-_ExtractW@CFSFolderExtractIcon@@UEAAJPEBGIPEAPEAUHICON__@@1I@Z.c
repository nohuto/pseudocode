/*
 * XREFs of ?_ExtractW@CFSFolderExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180425A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolderExtractIcon::_ExtractW(
        CFSFolderExtractIcon *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        UINT a6)
{
  UINT v6; // ebx

  v6 = *((_DWORD *)this + 9);
  if ( (unsigned __int16)a6 > *(int *)(Global_WindowsStorage_Untyped_rgshil(this, a2, a3) + 56) )
    v6 |= 0x100u;
  return SHDefExtractIconW(a2, 0, v6, a4, a5, a6);
}
