/*
 * XREFs of ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x1800511E0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180055D28 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetLogicalViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18007E8A8 (-IViewSettings_GetLogicalViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18007E93C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x18008A190 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_GetSQMFolderHash@CDefView@@AEAAKXZ @ 0x1801D10E8 (-_GetSQMFolderHash@CDefView@@AEAAKXZ.c)
 */

__int64 __fastcall CDefView::_OnDelayedSQMViewStateChange(struct IViewSettings **this)
{
  __int64 v3; // rax
  enum FOLDERLOGICALVIEWMODE LogicalViewMode; // eax
  __int128 v5; // xmm0
  int v6; // r9d
  unsigned int v7; // ecx
  GUID **v8; // rdx
  unsigned int SQMFolderHash; // eax
  struct IViewSettings *v10; // rcx
  unsigned int LogicalImageSize; // eax
  struct IViewSettings *v12; // rcx
  int ItemCount; // eax
  int v14; // ebx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  _DWORD v21[32]; // [rsp+38h] [rbp-39h] BYREF

  if ( *((_DWORD *)this + 284) && EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ViewControl_SQMStream) )
  {
    LogicalViewMode = IViewSettings_GetLogicalViewMode(this[163]);
    v5 = *((_OWORD *)this + 26);
    v6 = 0;
    *((_DWORD *)this + 286) = LogicalViewMode;
    v7 = 0;
    v8 = &off_1805EF110;
    while ( 1 )
    {
      v3 = *(_QWORD *)&(*v8)->Data1 - v5;
      if ( !v3 )
        v3 = *(_QWORD *)(*v8)->Data4 - *((_QWORD *)&v5 + 1);
      if ( !v3 )
        break;
      ++v7;
      v8 += 2;
      if ( v7 >= 4 )
        goto LABEL_11;
    }
    v6 = *((_DWORD *)&(&off_1805EF110)[2 * (int)v7] + 2);
LABEL_11:
    *((_DWORD *)this + 287) = v6;
    SQMFolderHash = CDefView::_GetSQMFolderHash((CDefView *)this);
    v10 = this[163];
    *((_DWORD *)this + 288) = SQMFolderHash;
    LogicalImageSize = IViewSettings_GetLogicalImageSize(v10);
    v12 = this[152];
    *((_DWORD *)this + 290) = LogicalImageSize;
    ItemCount = IListControl_GetItemCount(v12, 0LL);
    *((_DWORD *)this + 291) = ItemCount;
    v14 = ItemCount;
    memset_0(v21, 0, sizeof(v21));
    v15 = *((_DWORD *)this + 287);
    v21[2] = *((_DWORD *)this + 284);
    v16 = *((_DWORD *)this + 285);
    v21[14] = v15;
    v17 = *((_DWORD *)this + 288);
    v21[6] = v16;
    v18 = *((_DWORD *)this + 286);
    v21[18] = v17;
    v19 = *((_DWORD *)this + 289);
    v21[10] = v18;
    v21[22] = v19;
    v20 = *((_DWORD *)this + 290);
    v21[0] = 1;
    v21[4] = 1;
    v21[8] = 1;
    v21[12] = 1;
    v21[16] = 1;
    v21[20] = 1;
    v21[26] = v20;
    v21[24] = 1;
    v21[30] = v14;
    v21[28] = 1;
    WinSqmAddToStream(0LL, 2963LL, 8LL, v21);
    *((_DWORD *)this + 284) = 0;
  }
  return 0LL;
}
