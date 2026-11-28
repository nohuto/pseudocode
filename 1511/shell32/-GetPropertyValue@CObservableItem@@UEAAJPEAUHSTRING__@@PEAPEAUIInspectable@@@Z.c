/*
 * XREFs of ?GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803CF4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x1803CF410 (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803D49B4 (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall CObservableItem::GetPropertyValue(CObservableItem *this, HSTRING a2, struct IInspectable **a3)
{
  int PropertyNamespace; // eax
  __int64 (__fastcall *v7)(_QWORD); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  const WCHAR *StringRawBuffer; // rax

  *a3 = 0LL;
  PropertyNamespace = GetPropertyNamespace(a2);
  v7 = *(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 56LL);
  if ( PropertyNamespace != 2 )
  {
    v8 = v7(*((_QWORD *)this + 11));
    v9 = v8;
    if ( v8 == 1 )
    {
      v9 = 0;
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      if ( !*((_QWORD *)this + 17) && CompareStringOrdinal(StringRawBuffer, -1, L"System_ItemsGroup", -1, 1) != 2 )
        return v9;
    }
    else if ( v8 < 0 )
    {
      return v9;
    }
    return (unsigned int)CObservableItem::_GetSystemPropertyHelper((CObservableItem *)((char *)this - 48), a2, a3);
  }
  v9 = v7(*((_QWORD *)this + 11));
  if ( v9 == 1 )
    return 0;
  return v9;
}
