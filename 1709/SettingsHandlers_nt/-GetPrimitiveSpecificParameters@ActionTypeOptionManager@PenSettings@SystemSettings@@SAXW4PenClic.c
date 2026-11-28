/*
 * XREFs of ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x180193938
 * Callers:
 *     ?GetPossibleValues@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801932A0 (-GetPossibleValues@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@.c)
 *     ?GetProperty@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180193A10 (-GetProperty@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180193CF0 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180193E40 (-GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 *     ?SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x180194C1C (-SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV-$ComPtr@U.c)
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180194E60 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801950D0 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x180194110 (-InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ.c)
 */

const wchar_t *__fastcall SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
        int a1,
        _QWORD *a2,
        _QWORD *a3,
        const wchar_t **a4)
{
  const wchar_t *result; // rax
  int v9; // ebp
  int v10; // ebp

  result = (const wchar_t *)SystemSettings::PenSettings::ActionTypeOptionManager::InitializeCollections();
  v9 = a1 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        if ( a2 )
        {
          result = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\LongPressBelowLock";
          *a2 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\LongPressBelowLock";
        }
        if ( a3 )
        {
          result = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\\\OemCustomizationWinF18";
          *a3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\\\OemCustomizationWinF18";
        }
        if ( a4 )
        {
          result = (const wchar_t *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags;
LABEL_22:
          *a4 = result;
        }
      }
    }
    else
    {
      if ( a2 )
      {
        result = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\DoubleClickBelowLock";
        *a2 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\DoubleClickBelowLock";
      }
      if ( a3 )
      {
        result = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\\\OemCustomizationWinF19";
        *a3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\\\OemCustomizationWinF19";
      }
      if ( a4 )
      {
        result = (const wchar_t *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags;
        goto LABEL_22;
      }
    }
  }
  else
  {
    if ( a2 )
    {
      result = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\SingleClickBelowLock";
      *a2 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\SingleClickBelowLock";
    }
    if ( a3 )
    {
      result = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\\\OemCustomizationWinF20";
      *a3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\\\OemCustomizationWinF20";
    }
    if ( a4 )
    {
      result = (const wchar_t *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags;
      goto LABEL_22;
    }
  }
  return result;
}
