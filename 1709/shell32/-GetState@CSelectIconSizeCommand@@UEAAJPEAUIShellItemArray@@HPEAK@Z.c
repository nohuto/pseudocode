/*
 * XREFs of ?GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18029CDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x18029DB78 (-_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 */

__int64 __fastcall CSelectIconSizeCommand::GetState(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v5; // rcx
  enum FOLDERVIEWMODE v7; // eax
  unsigned int v8; // r8d
  int v9; // edx
  unsigned int ViewModeAndIconSizeFromSite; // eax
  int v11; // ecx
  int v13; // [rsp+30h] [rbp+8h] BYREF
  enum FOLDERVIEWMODE v14; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0;
  v5 = *((_QWORD *)this + 10);
  if ( v5 && *(_BYTE *)(v5 + 80) )
  {
    v7 = *(_DWORD *)(v5 + 84);
    v8 = 0;
    v9 = *(_DWORD *)(v5 + 88);
  }
  else
  {
    ViewModeAndIconSizeFromSite = _GetViewModeAndIconSizeFromSite(*((struct IUnknown **)this - 1), &v14, &v13);
    v9 = v13;
    v8 = ViewModeAndIconSizeFromSite;
    v7 = v14;
  }
  if ( (v8 & 0x80000000) == 0 )
  {
    v11 = *((_DWORD *)this + 16);
    if ( v11 > 0 && (v11 <= 2 || v11 == 5 || v11 == 7) )
    {
      if ( v7 <= 0
        || v7 > FVM_SMALLICON && v7 != FVM_THUMBNAIL && v7 != FVM_THUMBSTRIP
        || v9 < *((_DWORD *)this + 17)
        || v9 > *((_DWORD *)this + 18) )
      {
        return v8;
      }
    }
    else if ( v7 != v11 )
    {
      return v8;
    }
    *a4 |= 8u;
  }
  return v8;
}
