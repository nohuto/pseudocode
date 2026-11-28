/*
 * XREFs of ??1COpenWithMenu@@MEAA@XZ @ 0x18004522C
 * Callers:
 *     ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x1800452F0 (--_GCOpenWithMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180045708 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 */

void __fastcall COpenWithMenu::~COpenWithMenu(COpenWithMenu *this)
{
  int *v2; // rax
  HMENU v3; // rcx
  HDPA *v4; // rdi
  int v5; // edi
  _QWORD *Ptr; // rsi
  void *v7; // rcx

  *(_QWORD *)this = &COpenWithMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &COpenWithMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &COpenWithMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &COpenWithMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &COpenWithMenu::`vftable'{for `IOpenWithTypeOverride'};
  v2 = (int *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    v5 = 0;
    if ( *v2 > 0 )
    {
      do
      {
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 13), v5);
        v7 = (void *)Ptr[68];
        if ( v7 )
          DeleteObject(v7);
        LocalFree(Ptr);
        ++v5;
      }
      while ( v5 < **((_DWORD **)this + 13) );
    }
    DPA_Destroy(*((HDPA *)this + 13));
  }
  SafeRelease<IDataObject>((char *)this + 88);
  SafeRelease<IViewSettings>((__int64 *)this + 10);
  CoTaskMemFree(*((LPVOID *)this + 12));
  v3 = (HMENU)*((_QWORD *)this + 7);
  if ( v3 )
    DestroyMenu(v3);
  v4 = (HDPA *)((char *)this + 72);
  if ( this != (COpenWithMenu *)-72LL )
  {
    if ( !*v4 )
      goto LABEL_6;
    g_pfn_DPA_DestroyCallback(*v4, COpenWithArray::_DeleteAppInfo, 0LL);
    *v4 = 0LL;
  }
  if ( *v4 )
  {
    g_pfn_DPA_DestroyCallback(*v4, CQueueItem::AppliesTo, 0LL);
    *v4 = 0LL;
    DPA_Destroy(0LL);
    *v4 = 0LL;
  }
LABEL_6:
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 24);
}
