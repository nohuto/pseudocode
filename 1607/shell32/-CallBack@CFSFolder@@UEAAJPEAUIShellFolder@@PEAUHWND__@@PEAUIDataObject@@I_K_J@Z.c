/*
 * XREFs of ?CallBack@CFSFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180171DA0
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x18006F910 (CDefFolderMenu_MergeMenu.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?_CreateFileLinks@CFSFolder@@IEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIDataObject@@PEBGK@Z @ 0x18043E224 (-_CreateFileLinks@CFSFolder@@IEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIDataObject@@PEBGK@Z.c)
 */

__int64 __fastcall CFSFolder::CallBack(
        CFSFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  HINSTANCE v9; // rax
  HMODULE v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0;
  switch ( a5 )
  {
    case 1u:
      if ( (a6 & 2) == 0 && (unsigned int)IsAppCompatModeEnabled(1LL) )
      {
        v10[0] = 0LL;
        v9 = Shell32Instance::get((Shell32Instance *)v10);
        CDefFolderMenu_MergeMenu(v9, 0xDFu, 0, a7);
        Shell32Instance::~Shell32Instance(v10);
      }
      break;
    case 5u:
    case 9u:
    case 0xBu:
      return 1;
    case 0xCu:
      if ( a6 == 4294967292 )
        return (unsigned int)CFSFolder::_CreateFileLinks(
                               (CFSFolder *)((char *)this - 104),
                               a3,
                               *(struct IUnknown **)(a7 + 32),
                               a4,
                               *(const unsigned __int16 **)(a7 + 8),
                               *(_DWORD *)(a7 + 4));
      return 1;
    default:
      if ( a5 > 0xE && a5 <= 0x10 )
        return 1;
      return (unsigned int)-2147467263;
  }
  return v7;
}
