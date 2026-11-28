/*
 * XREFs of ??1?$CCoSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAA@XZ @ 0x180368260
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$37 @ 0x1803689F8 (_CPickerController--_CPickerController_--_1_--dtor$37.c)
 *     _CPickerController::CPickerController_::_1_::dtor$37 @ 0x1803773A4 (_CPickerController--CPickerController_--_1_--dtor$37.c)
 * Callees:
 *     ??_GSHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAAPEAXI@Z @ 0x180368C60 (--_GSHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAAPEAXI@Z.c)
 */

void __fastcall CCoSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::~CCoSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
        CCoSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY> > *this,
        unsigned int a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rsi

  if ( this->_parray )
  {
    v3 = 0LL;
    if ( this->_celem )
    {
      v4 = 0LL;
      do
      {
        CPickerController::SHELL_VIEW_CACHE_ENTRY::`scalar deleting destructor'(&this->_parray[v4], a2);
        ++v3;
        ++v4;
      }
      while ( v3 < this->_celem );
    }
    CoTaskMemFree(this->_parray);
    this->_parray = 0LL;
  }
  this->_celem = 0LL;
  this->_celemCapacity = 0LL;
}
