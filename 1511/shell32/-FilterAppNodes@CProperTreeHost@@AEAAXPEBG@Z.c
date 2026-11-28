/*
 * XREFs of ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x18041039C
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800A0D70 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18002FDBC (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ @ 0x1804102BC (-ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ.c)
 */

void __fastcall CProperTreeHost::FilterAppNodes(CProperTreeHost *this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // r15
  __int64 v5; // r14
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdi
  _BYTE v9[8]; // [rsp+30h] [rbp-48h] BYREF

  if ( *a2 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 73) )
    {
      v5 = 0LL;
      do
      {
        v6 = 0LL;
        v7 = v5 + *((_QWORD *)this + 72);
        if ( *(_QWORD *)(v7 + 16) )
        {
          v8 = 0LL;
          while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                    (const WCHAR **)(v8 + *(_QWORD *)(v7 + 8)),
                    a2,
                    -1) != 2 )
          {
            ++v6;
            v7 = v5 + *((_QWORD *)this + 72);
            v8 += 24LL;
            if ( v6 >= *(_QWORD *)(v7 + 16) )
              goto LABEL_9;
          }
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 51) + 96LL))(
                 *((_QWORD *)this + 51),
                 *(_QWORD *)(v5 + *((_QWORD *)this + 72)),
                 0LL,
                 v9) < 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 51) + 48LL))(
              *((_QWORD *)this + 51),
              *(_QWORD *)(*((_QWORD *)this + 72) + v5),
              0LL,
              0LL,
              0LL);
        }
        else
        {
LABEL_9:
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 51) + 64LL))(
            *((_QWORD *)this + 51),
            *(_QWORD *)(*((_QWORD *)this + 72) + v5));
        }
        ++v4;
        v5 += 40LL;
      }
      while ( v4 < *((_QWORD *)this + 73) );
    }
  }
  else
  {
    CProperTreeHost::ClearAppNodesFilter(this);
  }
}
