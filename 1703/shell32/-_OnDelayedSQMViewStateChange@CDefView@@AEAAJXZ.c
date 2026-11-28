/*
 * XREFs of ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x18003FD14
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800B52A4 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800C2D90 (-IViewSettings_GetLogicalViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800C54BC (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_GetSQMFolderClass@CDefView@@AEAAKU_GUID@@@Z @ 0x1801CFC08 (-_GetSQMFolderClass@CDefView@@AEAAKU_GUID@@@Z.c)
 *     ?_GetSQMFolderHash@CDefView@@AEAAKXZ @ 0x1801CFCCC (-_GetSQMFolderHash@CDefView@@AEAAKXZ.c)
 */

__int64 __fastcall CDefView::_OnDelayedSQMViewStateChange(struct IViewSettings **this)
{
  enum FOLDERLOGICALVIEWMODE LogicalViewMode; // eax
  struct _GUID v4; // xmm0
  CDefView *v5; // rcx
  unsigned int SQMFolderHash; // eax
  struct IViewSettings *v7; // rcx
  unsigned int LogicalImageSize; // eax
  struct IViewSettings *v9; // rcx
  int ItemCount; // eax
  int v11; // ebx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  struct _GUID v18; // [rsp+20h] [rbp-49h] BYREF
  _DWORD v19[32]; // [rsp+30h] [rbp-39h] BYREF

  if ( *((_DWORD *)this + 284) && EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, &ViewControl_SQMStream) )
  {
    LogicalViewMode = IViewSettings_GetLogicalViewMode(this[163]);
    v4 = (struct _GUID)*((_OWORD *)this + 26);
    *((_DWORD *)this + 286) = LogicalViewMode;
    v18 = v4;
    *((_DWORD *)this + 287) = CDefView::_GetSQMFolderClass(v5, &v18);
    SQMFolderHash = CDefView::_GetSQMFolderHash((CDefView *)this);
    v7 = this[163];
    *((_DWORD *)this + 288) = SQMFolderHash;
    LogicalImageSize = IViewSettings_GetLogicalImageSize(v7);
    v9 = this[152];
    *((_DWORD *)this + 290) = LogicalImageSize;
    ItemCount = IListControl_GetItemCount(v9, 0LL);
    *((_DWORD *)this + 291) = ItemCount;
    v11 = ItemCount;
    memset_0(v19, 0, sizeof(v19));
    v12 = *((_DWORD *)this + 287);
    v19[2] = *((_DWORD *)this + 284);
    v13 = *((_DWORD *)this + 285);
    v19[14] = v12;
    v14 = *((_DWORD *)this + 288);
    v19[6] = v13;
    v15 = *((_DWORD *)this + 286);
    v19[18] = v14;
    v16 = *((_DWORD *)this + 289);
    v19[10] = v15;
    v19[0] = 1;
    v19[4] = 1;
    v19[8] = 1;
    v19[12] = 1;
    v19[16] = 1;
    v19[22] = v16;
    v17 = *((_DWORD *)this + 290);
    v19[20] = 1;
    v19[24] = 1;
    v19[28] = 1;
    v19[26] = v17;
    v19[30] = v11;
    WinSqmAddToStream(0LL, 2963LL, 8LL, v19);
    *((_DWORD *)this + 284) = 0;
  }
  return 0LL;
}
