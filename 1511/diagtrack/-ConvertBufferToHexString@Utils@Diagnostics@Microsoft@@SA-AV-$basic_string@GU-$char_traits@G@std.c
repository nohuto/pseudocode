/*
 * XREFs of ?ConvertBufferToHexString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEK@Z @ 0x1800E0880
 * Callers:
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800126EC (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EBB20 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180013268 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180013300 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::ConvertBufferToHexString(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  void *v7; // rax
  __int128 v9; // [rsp+28h] [rbp-69h]
  __int128 v10; // [rsp+48h] [rbp-49h] BYREF
  __int64 v11; // [rsp+58h] [rbp-39h]
  int v12; // [rsp+68h] [rbp-29h]
  __int128 v13; // [rsp+78h] [rbp-19h] BYREF
  __int64 v14; // [rsp+88h] [rbp-9h]
  __int64 v15; // [rsp+98h] [rbp+7h]
  void *Src[6]; // [rsp+A0h] [rbp+Fh] BYREF

  v15 = -2LL;
  v3 = a3;
  v12 = 0;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  if ( (_DWORD)v3 )
  {
    *(_QWORD *)&v9 = 1LL;
    WORD4(v9) = 48;
    v10 = v9;
    v11 = 0LL;
    *(_QWORD *)&v9 = 0x100000000LL;
    WORD4(v9) = 32;
    v13 = v9;
    v14 = 0LL;
    v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)Src, (__int64)&v13);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v6, (__int64)&v10);
    do
    {
      *(_QWORD *)&v9 = 2LL;
      WORD4(v9) = 32;
      v10 = v9;
      v11 = 2LL;
      v7 = (void *)Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)Src, (__int64)&v10);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v7);
      ++a2;
      --v3;
    }
    while ( v3 );
  }
  else
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)Src,
      L"-- Warning: buffer empty --",
      0x1BuLL);
  }
  std::wstring::wstring(a1, Src);
  std::wstring::_Tidy(Src, 1, 0LL);
  return a1;
}
