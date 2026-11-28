/*
 * XREFs of ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x1803A4A08
 * Callers:
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x1803A4CF0 (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     SHFormatMessageArg @ 0x18051F84C (SHFormatMessageArg.c)
 */

__int64 __fastcall CFolderInfoTip::_BuildFileBlurb(CFolderInfoTip *this, __int64 a2, unsigned __int16 *a3)
{
  HINSTANCE v4; // rax
  WCHAR Buffer[64]; // [rsp+40h] [rbp-98h] BYREF

  *a3 = 0;
  if ( *((_DWORD *)this + 19) && *((_DWORD *)this + 52) )
  {
    v4 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 336));
    LoadStringW(v4, 0x2927u, Buffer, 64);
    SHFormatMessageArg(1024, (unsigned int)Buffer, 0, 0, (__int64)a3);
  }
  else
  {
    SHFormatMessageArg(1024, (unsigned int)&pvParam, 0, 0, (__int64)a3);
  }
  return 0LL;
}
