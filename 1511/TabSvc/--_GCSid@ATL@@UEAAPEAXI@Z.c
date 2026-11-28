/*
 * XREFs of ??_GCSid@ATL@@UEAAPEAXI@Z @ 0x1800196A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSid@ATL@@UEAA@XZ @ 0x180003C50 (--1CSid@ATL@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x18000AE28 (--3@YAXPEAX@Z.c)
 */

ATL::CSid *__fastcall ATL::CSid::`scalar deleting destructor'(ATL::CSid *this, char a2)
{
  ATL::CSid::~CSid(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
