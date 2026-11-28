/*
 * XREFs of ?s_GetLayoutBufferRect@CAppTransitionManager@@CA?AUCRect@Geometry@@PEAUIAppLayout@@@Z @ 0x18001F07C
 * Callers:
 *     ?_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001E98C (-_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetNextItem@CAppLayoutItemEnum@@UEAAJW4APP_LAYOUT_ITEM_TYPE@@PEAUAPP_LAYOUT_ENUM_ITEM@@@Z @ 0x180054150 (-GetNextItem@CAppLayoutItemEnum@@UEAAJW4APP_LAYOUT_ITEM_TYPE@@PEAUAPP_LAYOUT_ENUM_ITEM@@@Z.c)
 *     ?GetItemEnum@CAppLayout@@UEAAJPEAPEAUIAppLayoutItemEnum@@@Z @ 0x1800557A0 (-GetItemEnum@CAppLayout@@UEAAJPEAPEAUIAppLayoutItemEnum@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_DWORD *__fastcall CAppTransitionManager::s_GetLayoutBufferRect(_DWORD *a1, CAppLayout *a2)
{
  __int64 (__fastcall *v4)(CAppLayout *__hidden, struct IAppLayoutItemEnum **); // rax
  int ItemEnum; // eax
  __int64 (__fastcall *v6)(struct IAppLayoutItemEnum *, __int64, _BYTE *); // rax
  int NextItem; // eax
  struct IAppLayoutItemEnum *v9; // [rsp+20h] [rbp-19h] BYREF
  __int128 v10; // [rsp+28h] [rbp-11h]
  _BYTE v11[24]; // [rsp+40h] [rbp+7h] BYREF
  __int128 v12; // [rsp+58h] [rbp+1Fh]

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v9);
  v4 = *(__int64 (__fastcall **)(CAppLayout *__hidden, struct IAppLayoutItemEnum **))(*(_QWORD *)a2 + 112LL);
  if ( v4 == CAppLayout::GetItemEnum )
    ItemEnum = CAppLayout::GetItemEnum(a2, &v9);
  else
    ItemEnum = v4(a2, &v9);
  if ( ItemEnum >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(struct IAppLayoutItemEnum *, __int64, _BYTE *))(*(_QWORD *)v9 + 24LL);
    if ( (char *)v6 == (char *)CAppLayoutItemEnum::GetNextItem )
      NextItem = CAppLayoutItemEnum::GetNextItem(v9, 4LL, v11);
    else
      NextItem = v6(v9, 4LL, v11);
    if ( NextItem >= 0 )
    {
      v10 = v12;
      *(_OWORD *)a1 = v12;
    }
  }
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v9);
  return a1;
}
