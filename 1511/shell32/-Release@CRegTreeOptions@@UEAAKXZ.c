/*
 * XREFs of ?Release@CRegTreeOptions@@UEAAKXZ @ 0x1803263F0
 * Callers:
 *     ?Release@CRegTreeOptions@@W7EAAKXZ @ 0x18017A290 (-Release@CRegTreeOptions@@W7EAAKXZ.c)
 *     CRegTreeOptions_CreateInstance @ 0x180328670 (CRegTreeOptions_CreateInstance.c)
 * Callees:
 *     ImageList_Destroy @ 0x18003E84C (ImageList_Destroy.c)
 *     ??_ECRegTreeOptions@@MEAAPEAXI@Z @ 0x1803244B0 (--_ECRegTreeOptions@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CRegTreeOptions::Release(CRegTreeOptions *this)
{
  bool v1; // zf
  __int64 result; // rax
  HWND v4; // rcx
  struct _IMAGELIST *v5; // rax

  v1 = (*((_DWORD *)this + 6))-- == 1;
  result = *((unsigned int *)this + 6);
  if ( v1 )
  {
    v4 = (HWND)*((_QWORD *)this + 4);
    if ( v4 )
    {
      v5 = (struct _IMAGELIST *)SendMessageW(v4, 0x1109u, 0LL, 0LL);
      ImageList_Destroy(v5);
      RemovePropW(*((HWND *)this + 4), L"MSAAStateImageMapCount");
      RemovePropW(*((HWND *)this + 4), L"MSAAStateImageMapAddr");
    }
    CRegTreeOptions::`vector deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
