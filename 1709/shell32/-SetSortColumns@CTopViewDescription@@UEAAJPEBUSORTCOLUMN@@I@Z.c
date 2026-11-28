/*
 * XREFs of ?SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z @ 0x1801E0790
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyDescriptionListFromSortColumns@@YAJPEBUSORTCOLUMN@@IPEAPEAUIPropertyDescriptionList@@@Z @ 0x1801DFE54 (-GetPropertyDescriptionListFromSortColumns@@YAJPEBUSORTCOLUMN@@IPEAPEAUIPropertyDescriptionList@.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x1801E0F2C (-_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAP.c)
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z @ 0x1801E1448 (-_WriteBack@CTopViewDescription@@AEAAJH@Z.c)
 */

__int64 __fastcall CTopViewDescription::SetSortColumns(
        CTopViewDescription *this,
        PROPERTYKEY *propkey,
        unsigned int a3)
{
  CTopViewDescription *v4; // rcx
  int PropertyDescriptionListFromSortColumns; // edi
  unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IPropertyDescriptionList *v8; // [rsp+28h] [rbp-20h] BYREF

  PropertyDescriptionListFromSortColumns = GetPropertyDescriptionListFromSortColumns(propkey, a3, &v8);
  if ( PropertyDescriptionListFromSortColumns >= 0 )
  {
    PropertyDescriptionListFromSortColumns = CTopViewDescription::_StringFromPropertyDescriptionList(v4, v8, &v7);
    if ( PropertyDescriptionListFromSortColumns >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 152);
      CoTaskMemFree(*((LPVOID *)this + 150));
      *((_QWORD *)this + 150) = v7;
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    }
    ((void (__fastcall *)(struct IPropertyDescriptionList *))v8->lpVtbl->Release)(v8);
    if ( PropertyDescriptionListFromSortColumns >= 0 )
      return (unsigned int)CTopViewDescription::_WriteBack(this, 1);
  }
  return (unsigned int)PropertyDescriptionListFromSortColumns;
}
