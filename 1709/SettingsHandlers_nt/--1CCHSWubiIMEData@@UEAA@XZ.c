/*
 * XREFs of ??1CCHSWubiIMEData@@UEAA@XZ @ 0x18012C700
 * Callers:
 *     ??_ECCHSWubiIMEData@@UEAAPEAXI@Z @ 0x18012D850 (--_ECCHSWubiIMEData@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCHSWubiIMEData::~CCHSWubiIMEData(CCHSWubiIMEData *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCHSWubiIMEData::`vftable';
  v2 = (void *)*((_QWORD *)this + 25);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = 0LL;
  }
  *(_QWORD *)this = &CCHSIMEDataBase::`vftable';
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
}
