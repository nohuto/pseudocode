/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1801BD6A0
 * Callers:
 *     ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x1801BCA98 (-TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA-AW4DDEContinuationState@Storage@Interna.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find(
        std::wstring *this,
        const wchar_t *_Count,
        unsigned __int64 _Ptr,
        unsigned __int64 _Off)
{
  std::wstring *v5; // r8
  unsigned __int64 Mysize; // r9
  unsigned __int64 v8; // r9
  std::wstring *Ptr; // rdi
  unsigned __int64 v10; // rax
  std::wstring *v11; // rdx
  const wchar_t *v12; // rcx
  unsigned __int64 v13; // rbx
  const wchar_t *v14; // r11
  int v15; // eax
  __int64 v16; // rcx

  v5 = this;
  if ( !_Off )
    return 0LL;
  Mysize = this->_Mysize;
  if ( Mysize && _Off <= Mysize )
  {
    v8 = 1 - _Off + Mysize;
    if ( this->_Myres < 8 )
      Ptr = this;
    else
      Ptr = (std::wstring *)this->_Bx._Ptr;
    while ( 1 )
    {
      if ( v8 )
      {
        v10 = v8;
        v11 = Ptr;
        while ( v11->_Bx._Buf[0] != 33 )
        {
          v11 = (std::wstring *)((char *)v11 + 2);
          if ( !--v10 )
            goto LABEL_12;
        }
      }
      else
      {
LABEL_12:
        v11 = 0LL;
      }
      if ( !v11 )
        break;
      v12 = L"!";
      v13 = _Off;
      v14 = (const wchar_t *)v11;
      if ( _Off )
      {
        while ( *v14 == *v12 )
        {
          ++v14;
          ++v12;
          if ( !--v13 )
            goto LABEL_17;
        }
        v15 = *v14 < *v12 ? -1 : 1;
      }
      else
      {
LABEL_17:
        v15 = 0;
      }
      if ( !v15 )
      {
        if ( v5->_Myres >= 8 )
          v5 = (std::wstring *)v5->_Bx._Ptr;
        return ((char *)v11 - (char *)v5) >> 1;
      }
      v16 = (char *)v11 - (char *)Ptr;
      Ptr = (std::wstring *)((char *)&v11->_Bx._Ptr + 2);
      v8 += -1 - (v16 >> 1);
    }
  }
  return -1LL;
}
