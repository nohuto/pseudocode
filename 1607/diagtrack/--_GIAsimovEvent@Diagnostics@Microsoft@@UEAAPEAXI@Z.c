/*
 * XREFs of ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180084830
 * Callers:
 *     <none>
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180046ADC (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::IAsimovEvent::`scalar deleting destructor'(void **this, char a2)
{
  *this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  JsonInternal::PodVectorBase::Deallocate(this[1]);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
