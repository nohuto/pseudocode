/*
 * XREFs of ??_EFlowUIBase@@UEAAPEAXI@Z @ 0x1804F7520
 * Callers:
 *     <none>
 * Callees:
 *     ??1FlowUIBase@@UEAA@XZ @ 0x1804F7200 (--1FlowUIBase@@UEAA@XZ.c)
 */

FlowUIBase *__fastcall FlowUIBase::`vector deleting destructor'(FlowUIBase *this, char a2)
{
  FlowUIBase::~FlowUIBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
