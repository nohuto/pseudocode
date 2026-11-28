/*
 * XREFs of ?CallBack@CFSFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18041E810
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x1800C4D50 (CDefFolderMenu_MergeMenu.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?_CreateFileLinks@CFSFolder@@IEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIDataObject@@PEBGK@Z @ 0x180424CB8 (-_CreateFileLinks@CFSFolder@@IEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIDataObject@@PEBGK@Z.c)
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
  HINSTANCE v8; // rax
  HMODULE v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0;
  if ( a5 != 1 )
  {
    if ( a5 != 5 && a5 != 9 && a5 != 11 )
    {
      if ( a5 == 12 )
      {
        if ( a6 == 4294967292 )
          return (unsigned int)CFSFolder::_CreateFileLinks(
                                 (CFSFolder *)((char *)this - 104),
                                 a3,
                                 *(struct IUnknown **)(a7 + 32),
                                 a4,
                                 *(const unsigned __int16 **)(a7 + 8),
                                 *(_DWORD *)(a7 + 4));
      }
      else if ( a5 <= 0xE || a5 > 0x10 )
      {
        return (unsigned int)-2147467263;
      }
    }
    return 1;
  }
  if ( (a6 & 2) == 0 && (unsigned int)IsAppCompatModeEnabled(1LL) )
  {
    v10[0] = 0LL;
    v8 = Shell32Instance::get((Shell32Instance *)v10);
    CDefFolderMenu_MergeMenu(v8, 223, 0, a7);
    Shell32Instance::~Shell32Instance(v10);
  }
  return v7;
}
