/*
 * XREFs of ??_GContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x180223440
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1802229CC (--1ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ.c)
 */

Windows::ApplicationModel::Contacts::Internal::ViewContactActionControl *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::`scalar deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ViewContactActionControl *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::~ContactActionControlBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
