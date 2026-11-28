/*
 * XREFs of ?_TurnOnAutoScript@CProxyAutomaticConfigScript@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B87E0
 * Callers:
 *     ?Invoke@CProxyAutomaticConfigScript@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800B7840 (-Invoke@CProxyAutomaticConfigScript@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CProxyAutomaticConfigScript::_TurnOnAutoScript(
        SystemSettings::DataModel::CProxyAutomaticConfigScript *this)
{
  unsigned int v2; // edi
  _WORD *v3; // rax
  bool v4; // zf
  _DWORD *v5; // rax
  void *v6; // rsi
  signed int LastError; // eax
  int Buffer; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h]
  int v11; // [rsp+38h] [rbp-18h]
  _DWORD *v12; // [rsp+40h] [rbp-10h]
  DWORD dwBufferLength; // [rsp+80h] [rbp+30h] BYREF
  _DWORD *v14; // [rsp+88h] [rbp+38h]

  v2 = 0;
  memset_0(&Buffer, 0, 0x20uLL);
  v3 = (_WORD *)*((_QWORD *)this + 24);
  if ( !v3 || (v4 = *v3 == 0, v10 = *((_QWORD *)this + 24), v4) )
    v10 = 0LL;
  Buffer = 32;
  v11 = 1;
  v5 = operator new[](0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v14 = v5;
  v12 = v5;
  if ( v5 )
  {
    dwBufferLength = 32;
    *v5 = 10;
    if ( InternetQueryOptionW(0LL, 0x4Bu, &Buffer, &dwBufferLength) )
    {
      v12[2] |= 4u;
      v11 = 2;
      v12[4] = 4;
      *((_QWORD *)v12 + 3) = *((_QWORD *)this + 28);
      if ( InternetSetOptionW(0LL, 0x4Bu, &Buffer, dwBufferLength) )
      {
        InternetSetOptionW(0LL, 0x27u, 0LL, 0);
        (*(void (__fastcall **)(SystemSettings::DataModel::CProxyAutomaticConfigScript *, SystemSettings::DataModel::CProxyAutomaticConfigScript *))(*(_QWORD *)this + 192LL))(
          this,
          this);
        goto LABEL_13;
      }
    }
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v2 = -2147024882;
  }
  if ( v2 == -2147024809 )
    v2 = 0;
LABEL_13:
  v14 = 0LL;
  operator delete[](v6);
  return v2;
}
