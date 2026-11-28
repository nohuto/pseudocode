/*
 * XREFs of ?_TurnOffAutoScript@CProxyAutomaticConfigScript@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B8590
 * Callers:
 *     ?SetProperty@CProxyAutomaticConfigScript@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800B7860 (-SetProperty@CProxyAutomaticConfigScript@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInsp.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CProxyAutomaticConfigScript::_TurnOffAutoScript(
        SystemSettings::DataModel::CProxyAutomaticConfigScript *this)
{
  unsigned int v2; // ebx
  _WORD *v3; // rax
  bool v4; // zf
  _DWORD *v5; // rax
  void *v6; // rdi
  signed int LastError; // eax
  int Buffer; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h]
  int v11; // [rsp+38h] [rbp-18h]
  _DWORD *v12; // [rsp+40h] [rbp-10h]
  DWORD dwBufferLength; // [rsp+70h] [rbp+20h] BYREF
  _DWORD *v14; // [rsp+78h] [rbp+28h]

  v2 = 0;
  memset_0(&Buffer, 0, 0x20uLL);
  v3 = (_WORD *)*((_QWORD *)this + 24);
  if ( !v3 || (v4 = *v3 == 0, v10 = *((_QWORD *)this + 24), v4) )
    v10 = 0LL;
  Buffer = 32;
  v11 = 1;
  v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v14 = v5;
  v12 = v5;
  if ( v5 )
  {
    dwBufferLength = 32;
    *v5 = 10;
    if ( InternetQueryOptionW(0LL, 0x4Bu, &Buffer, &dwBufferLength)
      && (v12[2] |= 1u, v12[2] &= ~4u, InternetSetOptionW(0LL, 0x4Bu, &Buffer, dwBufferLength)) )
    {
      InternetSetOptionW(0LL, 0x27u, 0LL, 0);
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    v2 = -2147024882;
  }
  v14 = 0LL;
  operator delete(v6);
  return v2;
}
