/*
 * XREFs of ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039B6F8
 * Callers:
 *     ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039B5CC (-_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A0230 (-v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x180398B90 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x180398C88 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18039A370 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x18039F184 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 *     CAggregateMultipleValues_CreateInstance @ 0x180516088 (CAggregateMultipleValues_CreateInstance.c)
 */

__int64 __fastcall CMVPEditControl::_GetCurrentAMV(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  unsigned int v3; // r12d
  __int64 v5; // rcx
  int v6; // esi
  int v7; // r13d
  unsigned int v8; // r14d
  __int64 v9; // rdi
  unsigned int i; // r15d
  __int64 (__fastcall ***v11)(_QWORD, const struct _GUID *, void **); // rdi
  LPVOID v15[2]; // [rsp+30h] [rbp-89h] BYREF
  int v16; // [rsp+44h] [rbp-75h]
  __int64 v17; // [rsp+50h] [rbp-69h] BYREF
  CMVPToken *v18; // [rsp+58h] [rbp-61h] BYREF
  int v19; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v20[20]; // [rsp+64h] [rbp-55h] BYREF
  __int64 v21; // [rsp+78h] [rbp-41h]
  int v22; // [rsp+B0h] [rbp-9h] BYREF
  unsigned int v23; // [rsp+B4h] [rbp-5h] BYREF
  PROPVARIANT pvar; // [rsp+B8h] [rbp-1h] BYREF

  v3 = 0;
  if ( *((_QWORD *)this + 49) )
  {
    v6 = CMVPEditControl::_TokenizeFreeText(this, (int)a2);
    if ( v6 >= 0 )
    {
      v6 = CAggregateMultipleValues_CreateInstance(v5, &v17);
      if ( v6 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
        v8 = 0;
        do
        {
          if ( (int)v3 >= v7 )
            break;
          memset_0(v20, 0, 0x44uLL);
          v9 = *((_QWORD *)this + 49);
          v19 = 72;
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v9 + 48LL))(v9, v3, &v19, 1LL);
          if ( v6 >= 0 )
          {
            v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, CMVPToken **))v21)(
                   v21,
                   &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                   &v18);
            if ( v6 >= 0 )
            {
              v6 = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)v15, (CMVPToken *)((char *)v18 + 24));
              if ( v6 >= 0 )
              {
                *(_QWORD *)&pvar.decVal.scale = 0LL;
                *((_WORD *)&pvar.decVal + 8) = 0;
                *(_DWORD *)((char *)&pvar.decVal + 18) = 0;
                *((_WORD *)&pvar.decVal + 11) = 0;
                pvar.vt = 31;
                pvar.puuid = (CLSID *)v15[0];
                v6 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, unsigned int *))(*(_QWORD *)v17 + 56LL))(
                       v17,
                       &pvar,
                       &v23);
                if ( !v6 )
                {
                  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v17 + 104LL))(v17, v23, &v22);
                  if ( v6 >= 0 && (v22 & 2) == 0 )
                  {
                    if ( v16 )
                    {
                      v6 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)v17 + 80LL))(v17, &pvar);
                      if ( v6 >= 0 )
                      {
                        --v8;
                        v6 = 1;
                      }
                    }
                  }
                }
                if ( v6 == 1 )
                {
                  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v17 + 64LL))(
                         v17,
                         v8,
                         &pvar);
                  if ( !v6 )
                  {
                    if ( v16 )
                      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 112LL))(
                             v17,
                             v8,
                             (unsigned int)(v6 + 2));
                    ++v8;
                  }
                }
                MVPTOKENDATA::Destroy(v15);
              }
              CMVPToken::Release(v18);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
          ++v3;
        }
        while ( v6 >= 0 );
        if ( v6 >= 0 )
        {
          v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, CMVPToken **))this + 46))(
                 *((_QWORD *)this + 46),
                 &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                 &v18);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(CMVPToken *, int *))(*(_QWORD *)v18 + 96LL))(v18, &v22);
            for ( i = 0; v6 >= 0; ++i )
            {
              if ( (int)i >= v22 )
                break;
              memset(&pvar, 0, sizeof(pvar));
              v6 = (*(__int64 (__fastcall **)(CMVPToken *, _QWORD, PROPVARIANT *))(*(_QWORD *)v18 + 88LL))(
                     v18,
                     i,
                     &pvar);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, unsigned int *))(*(_QWORD *)v17 + 56LL))(
                       v17,
                       &pvar,
                       &v23);
                if ( v6 == 1 )
                {
                  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v17 + 64LL))(
                         v17,
                         v8,
                         &pvar);
                  if ( v6 >= 0 )
                    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v17 + 112LL))(v17, v8++, 4LL);
                }
                PropVariantClear(&pvar);
              }
            }
            (*(void (__fastcall **)(CMVPToken *))(*(_QWORD *)v18 + 16LL))(v18);
            if ( v6 >= 0 )
              v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v17)(v17, a2, a3);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
  }
  else
  {
    v11 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 47);
    if ( v11 || (v11 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 46)) != 0LL )
    {
      return (unsigned int)(**v11)(v11, a2, a3);
    }
    else
    {
      *a3 = 0LL;
      return (unsigned int)-2147467262;
    }
  }
  return (unsigned int)v6;
}
