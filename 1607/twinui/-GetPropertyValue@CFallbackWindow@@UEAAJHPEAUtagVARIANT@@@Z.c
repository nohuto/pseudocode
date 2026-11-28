/*
 * XREFs of ?GetPropertyValue@CFallbackWindow@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180294600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_GetVisibleApp@CFallbackWindow@@AEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x180294958 (-_GetVisibleApp@CFallbackWindow@@AEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFallbackWindow::GetPropertyValue(CFallbackWindow *this, int a2, struct tagVARIANT *a3)
{
  SHORT v6; // di
  BSTR v7; // rax
  int VisibleApp; // eax
  BSTR v9; // rax
  struct IImmersiveApplication *v11[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  v11[1] = (struct IImmersiveApplication *)-2LL;
  VariantInit(a3);
  if ( a2 == 30003 )
  {
    a3->vt = 3;
    a3->lVal = 50000;
  }
  else if ( a2 == 30010 )
  {
    a3->vt = 11;
    if ( *((_DWORD *)this + 7) == 1 )
      v6 = 0;
    else
      v6 = -1;
    a3->iVal = v6;
  }
  else if ( ((a2 - 30009) & 0xFFFFFFF7) != 0 )
  {
    if ( a2 == 30011 )
    {
      v7 = SysAllocString(L"ImmersiveBackground");
      if ( v7 )
      {
        a3->vt = 8;
        a3->llVal = (LONGLONG)v7;
      }
    }
    else if ( a2 == 30005 )
    {
      v11[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
      VisibleApp = CFallbackWindow::_GetVisibleApp((CFallbackWindow *)((char *)this - 72), v11);
      if ( LoadStringW((HINSTANCE)&_ImageBase, (VisibleApp >= 0) + 9102, Buffer, 260) )
      {
        v9 = SysAllocString(Buffer);
        if ( v9 )
        {
          a3->vt = 8;
          a3->llVal = (LONGLONG)v9;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
    }
  }
  else
  {
    a3->vt = 11;
    a3->iVal = -1;
  }
  return 0LL;
}
