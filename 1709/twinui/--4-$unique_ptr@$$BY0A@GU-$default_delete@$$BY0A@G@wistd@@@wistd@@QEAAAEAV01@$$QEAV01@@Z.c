/*
 * XREFs of ??4?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801D2988
 * Callers:
 *     ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x1800F6EA4 (-GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVS.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x1801D386C (-GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVS.c)
 * Callees:
 *     <none>
 */

wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *__fastcall wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::operator=(
        wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *this,
        wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *_Right)
{
  wchar_t *Myptr; // rdi

  if ( this != _Right )
  {
    Myptr = _Right->_Myptr;
    _Right->_Myptr = 0LL;
    if ( Myptr != this->_Myptr )
    {
      operator delete[](this->_Myptr);
      this->_Myptr = Myptr;
    }
  }
  return this;
}
