/*
 * XREFs of ??1?$CCoSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAA@XZ @ 0x180342078
 * Callers:
 *     _CAppInstanceView::_CAppInstanceView_::_1_::dtor$1 @ 0x180347F8C (_CAppInstanceView--_CAppInstanceView_--_1_--dtor$1.c)
 * Callees:
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x180342400 (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 */

void __fastcall CCoSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>>::~CCoSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>>(
        CCoSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected> > *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( this->_parray )
  {
    v2 = 0LL;
    if ( this->_celem )
    {
      v3 = 0LL;
      do
      {
        CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(&this->_parray[v3], 0);
        ++v2;
        ++v3;
      }
      while ( v2 < this->_celem );
    }
    CoTaskMemFree(this->_parray);
    this->_parray = 0LL;
  }
  this->_celem = 0LL;
  this->_celemCapacity = 0LL;
}
