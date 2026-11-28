/*
 * XREFs of ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x1803FF728
 * Callers:
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1803FE520 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1803F56F4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ??0DeviceDisplayItem@@QEAA@PEBU_DEV_OBJECT@@_N@Z @ 0x1803FC120 (--0DeviceDisplayItem@@QEAA@PEBU_DEV_OBJECT@@_N@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803FF5AC (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_AddTile(
        CPlayToCharmSession *this,
        const wchar_t *pszDeviceID,
        const wchar_t *a3)
{
  DeviceDisplayItem *v5; // rax
  const _DEV_OBJECT *v6; // rdx
  DeviceDisplayItem *v7; // rax
  DeviceDisplayItem *v8; // rdi
  signed int ObjectProperties; // ebx
  unsigned int v10; // esi
  __int64 v11; // rdx
  const wchar_t *Buffer; // r8
  unsigned __int64 v13; // rdx
  wchar_t *szDisplayNameUser; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  unsigned int cPropertyCount; // [rsp+70h] [rbp+18h]
  const _DEVPROPERTY *pProperties; // [rsp+78h] [rbp+20h]

  cPropertyCount = (unsigned int)a3;
  v5 = (DeviceDisplayItem *)operator new(0x14C8uLL, &std::nothrow);
  if ( v5 )
  {
    DeviceDisplayItem::DeviceDisplayItem(v5, v6);
    v8 = v7;
  }
  else
  {
    v8 = 0LL;
  }
  ObjectProperties = v8 == 0LL ? 0x8007000E : 0;
  if ( !v8 )
    return (unsigned int)ObjectProperties;
  ObjectProperties = StringCchCopyW(v8->szID, 0x104uLL, pszDeviceID);
  if ( ObjectProperties < 0 )
    goto LABEL_35;
  if ( (dword_180687440 & 1) == 0 )
  {
    Keys_8[0].Store = DEVPROP_STORE_USER;
    dword_180687440 |= 1u;
    Keys_8[0].Key = DEVPKEY_NAME;
    Keys_8[1].Key = DEVPKEY_NAME;
    Keys_8[0].LocaleName = 0LL;
    Keys_8[2].Key = DEVPKEY_DeviceContainer_GlyphIconPath;
    Keys_8[1].Store = DEVPROP_STORE_SYSTEM;
    Keys_8[1].LocaleName = 0LL;
    Keys_8[2].Store = DEVPROP_STORE_SYSTEM;
    Keys_8[2].LocaleName = 0LL;
  }
  ObjectProperties = DevGetObjectProperties(8LL, pszDeviceID, 4LL, 3LL);
  if ( ObjectProperties < 0 )
    goto LABEL_35;
  v10 = 0;
  while ( v10 < cPropertyCount )
  {
    if ( pProperties[v10].CompKey.Key.pid != 10 )
      goto LABEL_39;
    v11 = *(_QWORD *)&pProperties[v10].CompKey.Key.fmtid.Data1 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)pProperties[v10].CompKey.Key.fmtid.Data4 - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
    if ( !v11
      && pProperties[v10].Type == 18
      && pProperties[v10].BufferSize
      && (Buffer = (const wchar_t *)pProperties[v10].Buffer) != 0LL )
    {
      v13 = 520LL;
      if ( pProperties[v10].CompKey.Store == DEVPROP_STORE_USER )
        szDisplayNameUser = v8->szDisplayNameUser;
      else
        szDisplayNameUser = v8->szDisplayNameSystem;
    }
    else
    {
LABEL_39:
      if ( pProperties[v10].CompKey.Key.pid != 123 )
        goto LABEL_30;
      v15 = *(_QWORD *)&pProperties[v10].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_GlyphIconPath.fmtid.Data1;
      if ( !v15 )
        v15 = *(_QWORD *)pProperties[v10].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_GlyphIconPath.fmtid.Data4;
      if ( v15 )
        goto LABEL_30;
      if ( pProperties[v10].Type != 18 )
        goto LABEL_30;
      if ( !pProperties[v10].BufferSize )
        goto LABEL_30;
      Buffer = (const wchar_t *)pProperties[v10].Buffer;
      if ( !Buffer )
        goto LABEL_30;
      szDisplayNameUser = v8->szIconPath;
      v13 = 260LL;
    }
    ObjectProperties = StringCchCopyW(szDisplayNameUser, v13, Buffer);
LABEL_30:
    ++v10;
    if ( ObjectProperties < 0 )
      break;
  }
  DevFreeObjectProperties(cPropertyCount, pProperties);
  if ( ObjectProperties < 0 )
  {
LABEL_35:
    DeviceDisplayItem::Release(v8);
    return (unsigned int)ObjectProperties;
  }
  v16 = 2104LL;
  if ( !v8->szDisplayNameUser[0] )
    v16 = 1064LL;
  v8->pszDisplayName = (wchar_t *)((char *)v8 + v16);
  return (unsigned int)CPlayToCharmSession::_AddTile(this, v8);
}
