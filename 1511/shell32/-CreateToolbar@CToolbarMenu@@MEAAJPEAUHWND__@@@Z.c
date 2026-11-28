/*
 * XREFs of ?CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z @ 0x18055B230
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x18011ECC0 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 */

signed int __fastcall CToolbarMenu::CreateToolbar(CToolbarMenu *this, HWND a2)
{
  WPARAM v3; // rbx
  HWND v4; // rcx
  LRESULT v6; // rbp
  DWORD v7; // r9d
  HWND Window; // rax
  LRESULT v10; // rax
  int v11; // eax
  __int64 v12; // rbp
  LRESULT v13; // rax
  LRESULT v14; // rax

  v3 = 0LL;
  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    if ( GetParent(v4) != a2 )
      SetParent(*((HWND *)this + 2), a2);
  }
  else
  {
    v6 = SendMessageW(*((HWND *)this + 16), 0x43Du, 0LL, 0LL);
    if ( v6 <= 0 )
    {
      *((_DWORD *)this + 30) |= 0x40000u;
      v7 = 1442859852;
    }
    else
    {
      v7 = 1442863436;
    }
    Window = SHFusionCreateWindowEx(0x80u, L"ToolbarWindow32", L"Menu", v7, 0, 0, 0, 0, a2, (HMENU)0xA000, g_hinst, 0LL);
    *((_QWORD *)this + 2) = Window;
    if ( !Window )
      return ResultFromKnownLastError();
    v10 = SendMessageW(Window, 0x423u, 0LL, 0LL);
    SHSetWindowBits(v10, 4294967280LL, 1LL, 1LL);
    SendMessageW(*((HWND *)this + 2), 0x41Eu, 0x20uLL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x43Cu, v6, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x454u, 1uLL, 1LL);
    v11 = SendMessageW(*((HWND *)this + 16), 0x462u, 0LL, 0LL);
    if ( v11 > 0 )
    {
      v12 = (unsigned int)v11;
      do
      {
        v13 = SendMessageW(*((HWND *)this + 16), 0x431u, v3, 0LL);
        SendMessageW(*((HWND *)this + 2), 0x430u, v3, v13);
        v14 = SendMessageW(*((HWND *)this + 16), 0x435u, v3, 0LL);
        SendMessageW(*((HWND *)this + 2), 0x434u, v3++, v14);
        --v12;
      }
      while ( v12 );
    }
    SendMessageW(*((HWND *)this + 2), 0x2005u, 0LL, 0LL);
    SetWindowTheme(*((HWND *)this + 2), &pvParam, &pvParam);
    LODWORD(v3) = CMenuToolbarBase::CreateToolbar(this, a2);
  }
  return v3;
}
