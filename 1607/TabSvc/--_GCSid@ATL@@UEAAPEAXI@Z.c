/*
 * XREFs of ??_GCSid@ATL@@UEAAPEAXI@Z @ 0x1800190C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSid@ATL@@UEAA@XZ @ 0x180003BF0 (--1CSid@ATL@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x18000AE9C (--3@YAXPEAX@Z.c)
 */

ATL::CSid *__fastcall ATL::CSid::`scalar deleting destructor'(ATL::CSid *this, char a2)
{
  ATL::CSid::~CSid(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
