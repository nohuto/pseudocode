/*
 * XREFs of ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z @ 0x1804B52BC
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1804B4950 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x1803E7BE4 (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x1804B5250 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
        unsigned int type,
        tagMENUITEMINFOW *mii,
        const wchar_t *pszItemText,
        tagPOINT *pptOrigin,
        CSimplePointerArrayNewMem<ContextMenuRenderingData,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *> > *srgRenderingData,
        ContextMenuRenderingData *pParentCmrd,
        ImmersiveContextMenuOptions icmoFlags,
        CapabilityUtils::CapabilityDisplayData **ppcmrd)
{
  CapabilityUtils::CapabilityDisplayData *v12; // rax
  CapabilityUtils::CapabilityDisplayData *v13; // rbx
  signed int v14; // edi
  HBITMAP__ *hbmpItem; // rcx
  HBITMAP__ *v16; // rax
  int xDpi; // eax
  unsigned int fType; // eax

  *ppcmrd = 0LL;
  v12 = (CapabilityUtils::CapabilityDisplayData *)operator new(0x58uLL, &std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    v12->spFriendlyName._pszStringData = 0LL;
    v12->spFriendlyName._cchStringData = 0LL;
    v12->spFriendlyName._cchStringDataCapacity = 0LL;
    v12->dwDisplayOrder = 0;
    *(&v12->dwDisplayOrder + 1) = 181;
    v12[1].spFriendlyName._pszStringData = 0LL;
    v12[1].spFriendlyName._cchStringData = 0LL;
    v12[1].spFriendlyName._cchStringDataCapacity = 0LL;
    v12[1].dwDisplayOrder = 0;
    v12[2].spFriendlyName._cchStringDataCapacity = 0LL;
  }
  else
  {
    v13 = 0LL;
  }
  v14 = v13 == 0LL ? 0x8007000E : 0;
  if ( v13 )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v13->spFriendlyName,
            pszItemText,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v14 < 0 )
    {
      CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v13);
    }
    else
    {
      if ( type == 1 )
      {
        hbmpItem = mii->hbmpItem;
        *(&v13->dwDisplayOrder + 1) = hbmpItem != 0LL ? 77 : -1;
        DeleteObject(hbmpItem);
      }
      else
      {
        v16 = mii->hbmpItem;
        *(&v13->dwDisplayOrder + 1) = -1;
        v13[1].spFriendlyName._pszStringData = (wchar_t *)v16;
      }
      v13[1].spFriendlyName._cchStringData = (unsigned __int64)mii->hbmpChecked;
      v13[1].spFriendlyName._cchStringDataCapacity = (unsigned __int64)mii->hbmpUnchecked;
      if ( pParentCmrd )
      {
        xDpi = pParentCmrd->xDpi;
      }
      else if ( srgRenderingData->_celem )
      {
        xDpi = (*srgRenderingData->_parray)->xDpi;
      }
      else
      {
        xDpi = ImmersiveContextMenuHelper::_GetDpiForMonitorFromPoint(pptOrigin);
      }
      LODWORD(v13[2].spFriendlyName._pszStringData) = xDpi;
      fType = mii->fType;
      if ( (fType & 0x800) != 0 )
      {
        v13->dwDisplayOrder = 2048;
      }
      else if ( mii->hSubMenu )
      {
        v13->dwDisplayOrder = 16;
      }
      else
      {
        v13->dwDisplayOrder = 0;
      }
      if ( (fType & 0x200) != 0 )
        v13->dwDisplayOrder |= 0x200u;
      v13[1].dwDisplayOrder = 0;
      BYTE4(v13[2].spFriendlyName._pszStringData) = (icmoFlags & 8) != 0;
      *(&v13[1].dwDisplayOrder + 1) = type;
      *ppcmrd = v13;
    }
  }
  return (unsigned int)v14;
}
