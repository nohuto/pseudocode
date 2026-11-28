/*
 * XREFs of ??_GCHomeGroupMachineImage@@EEAAPEAXI@Z @ 0x180419D10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CHomeGroupMachineImage *__fastcall CHomeGroupMachineImage::`scalar deleting destructor'(
        CHomeGroupMachineImage *this,
        char a2)
{
  *(_QWORD *)this = &CHomeGroupMachineImage::`vftable'{for `IExtractImage'};
  *((_QWORD *)this + 1) = &CHomeGroupMachineImage::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::Nil>,1,0>'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 6));
  PropVariantClear((PROPVARIANT *)((char *)this + 80));
  PropVariantClear((PROPVARIANT *)((char *)this + 56));
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
