/*
 * XREFs of ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1801C9370
 * Callers:
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1801CCDC8 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x180050F8C (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007E8F4 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18007FAA0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1801CD2EC (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801CDB14 (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x1803BF720 (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 *     ?GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z @ 0x1803BF75C (-GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z.c)
 *     IsStackableProperty @ 0x18047BB2C (IsStackableProperty.c)
 *     ?GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z @ 0x18047BCA0 (-GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x18047BD20 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x18047BD9C (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CDefView::StackByProperty(CDefView *this, const struct _tagpropertykey *a2)
{
  struct IViewSettings **v2; // r13
  const struct _tagpropertykey *v3; // rdi
  int StackedIDList; // ebx
  int v6; // r14d
  const struct _GUID *v7; // rdx
  unsigned int SQMIDForFolderTypeKind; // r12d
  struct IUnknown *v9; // rdx
  unsigned int SQMIDForFolderTypeContainer; // r15d
  struct IUnknown *v11; // rdx
  unsigned int SQMIDForBrowserHost; // r14d
  unsigned int SQMIDForTopViewFromSite; // esi
  unsigned int SQMIDForPKEY; // edi
  unsigned int v15; // ebx
  LPVOID pv; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v20[24]; // [rsp+40h] [rbp-49h] BYREF

  v2 = (struct IViewSettings **)((char *)this - 40);
  v3 = a2;
  StackedIDList = -2147467259;
  if ( *((_QWORD *)this + 63)
    || (IViewSettings_GetFolderFlags(v2[163]) & 0x40000000) != 0 && ((_DWORD)v2[100] & 0x10000000) == 0 )
  {
    v6 = operator==((__int64)&PKEY_Null, (__int64)v3);
    if ( v6 || (unsigned int)IsStackableProperty(v3) )
    {
      if ( (!(unsigned int)CDefView::_IsViewStacked((CDefView *)v2)
         || (unsigned int)operator==((__int64)this + 896, (__int64)v3))
        && ((unsigned int)CDefView::_IsViewStacked((CDefView *)v2) || v6) )
      {
        return 0;
      }
      else
      {
        if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Stack_Change) )
        {
          SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind((CDefView *)((char *)this + 376), v7);
          SQMIDForFolderTypeContainer = SQM::GetSQMIDForFolderTypeContainer(*((SQM **)this + 13), v9);
          SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost(*((SQM **)this + 13), v11);
          SQMIDForTopViewFromSite = GetSQMIDForTopViewFromSite(*((struct IUnknown **)this + 13));
          SQMIDForPKEY = GetSQMIDForPKEY((const struct _tagpropertykey *)((char *)this + 896));
          v15 = GetSQMIDForPKEY(a2);
          memset_0(v20, 0, sizeof(v20));
          v20[2] = SQMIDForFolderTypeKind;
          v20[0] = 1;
          v20[6] = SQMIDForFolderTypeContainer;
          v20[4] = 1;
          v20[10] = SQMIDForBrowserHost;
          v20[8] = 1;
          v20[14] = SQMIDForTopViewFromSite;
          v20[12] = 1;
          v20[18] = SQMIDForPKEY;
          v20[16] = 1;
          v20[22] = v15;
          v20[20] = 1;
          WinSqmAddToStream(0LL, 5204LL, 6LL, v20);
          v3 = a2;
        }
        StackedIDList = CDefView::_CreateStackedIDList((CDefView *)v2, v3, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( StackedIDList >= 0 )
        {
          StackedIDList = CDefView::_BrowseToIDList((CDefView *)v2, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 8u);
          CoTaskMemFree(pv);
        }
      }
    }
  }
  return (unsigned int)StackedIDList;
}
