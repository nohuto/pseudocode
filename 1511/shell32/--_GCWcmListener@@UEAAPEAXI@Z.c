/*
 * XREFs of ??_GCWcmListener@@UEAAPEAXI@Z @ 0x18002E720
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWcmListener@@UEAA@XZ @ 0x18002E758 (--1CWcmListener@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CWcmListener *__fastcall CWcmListener::`scalar deleting destructor'(CWcmListener *this, char a2)
{
  CWcmListener::~CWcmListener(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
