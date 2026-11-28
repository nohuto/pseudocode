/*
 * XREFs of ??_G?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UEAAPEAXI@Z @ 0x180025F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a1 + 3);
  *a1 = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
