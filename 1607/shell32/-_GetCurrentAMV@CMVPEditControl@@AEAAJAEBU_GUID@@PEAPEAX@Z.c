/*
 * XREFs of ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035ED20
 * Callers:
 *     ?v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802525F0 (-v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035EC0C (-_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18035B748 (-CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x18035BBBC (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x18035BD50 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18035D7A0 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x180362618 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 */

__int64 __fastcall CMVPEditControl::_GetCurrentAMV(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v5; // rcx
  int v6; // ebx
  unsigned int v7; // edi
  unsigned int v8; // r14d
  int v9; // r13d
  __int64 v10; // rcx
  int v11; // eax
  int v12; // r12d
  unsigned int i; // esi
  __int64 (__fastcall ***v14)(_QWORD); // rcx
  LPVOID v17[2]; // [rsp+38h] [rbp-91h] BYREF
  int v18; // [rsp+4Ch] [rbp-7Dh]
  void *v19; // [rsp+58h] [rbp-71h] BYREF
  CMVPToken *v20[2]; // [rsp+60h] [rbp-69h] BYREF
  int v21; // [rsp+70h] [rbp-59h] BYREF
  _BYTE v22[20]; // [rsp+74h] [rbp-55h] BYREF
  __int64 v23; // [rsp+88h] [rbp-41h]
  int v24; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v25; // [rsp+C4h] [rbp-5h] BYREF
  PROPVARIANT pvar; // [rsp+C8h] [rbp-1h] BYREF

  if ( *((_QWORD *)this + 49) )
  {
    v6 = CMVPEditControl::_TokenizeFreeText(this, (int)a2);
    if ( v6 >= 0 )
    {
      v6 = CAggregateMultipleValues_CreateInstance(v5, &v19);
      if ( v6 >= 0 )
      {
        v7 = 0;
        v8 = 0;
        v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
        do
        {
          if ( (int)v8 >= v9 )
            break;
          memset_0(v22, 0, 0x44uLL);
          v10 = *((_QWORD *)this + 49);
          v21 = 72;
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v10 + 48LL))(v10, v8, &v21, 1LL);
          if ( v6 >= 0 )
          {
            v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, CMVPToken **))v23)(
                   v23,
                   &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                   v20);
            if ( v6 >= 0 )
            {
              v6 = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)v17, (CMVPToken *)((char *)v20[0] + 24));
              if ( v6 >= 0 )
              {
                *(_QWORD *)&pvar.decVal.scale = 0LL;
                *((_WORD *)&pvar.decVal + 8) = 0;
                *(_DWORD *)((char *)&pvar.decVal + 18) = 0;
                *((_WORD *)&pvar.decVal + 11) = 0;
                pvar.vt = 31;
                pvar.puuid = (CLSID *)v17[0];
                v11 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *, unsigned int *))(*(_QWORD *)v19 + 56LL))(
                        v19,
                        &pvar,
                        &v25);
                v12 = v18;
                v6 = v11;
                if ( !v11 )
                {
                  v6 = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)v19 + 104LL))(v19, v25, &v24);
                  if ( v6 >= 0 && (v24 & 2) == 0 )
                  {
                    if ( v12 )
                    {
                      v6 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v19 + 80LL))(v19, &pvar);
                      if ( v6 >= 0 )
                      {
                        --v7;
                        v6 = 1;
                      }
                    }
                  }
                }
                if ( v6 == 1 )
                {
                  v6 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v19 + 64LL))(
                         v19,
                         v7,
                         &pvar);
                  if ( !v6 )
                  {
                    if ( v12 )
                      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v19 + 112LL))(v19, v7, 2LL);
                    ++v7;
                  }
                }
                MVPTOKENDATA::Destroy(v17);
              }
              CMVPToken::Release(v20[0]);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
          ++v8;
        }
        while ( v6 >= 0 );
        if ( v6 >= 0 )
        {
          v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, CMVPToken **))this + 46))(
                 *((_QWORD *)this + 46),
                 &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                 v20);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(CMVPToken *, int *))(*(_QWORD *)v20[0] + 96LL))(v20[0], &v24);
            for ( i = 0; v6 >= 0; ++i )
            {
              if ( (int)i >= v24 )
                break;
              memset(&pvar, 0, sizeof(pvar));
              v6 = (*(__int64 (__fastcall **)(CMVPToken *, _QWORD, PROPVARIANT *))(*(_QWORD *)v20[0] + 88LL))(
                     v20[0],
                     i,
                     &pvar);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *, unsigned int *))(*(_QWORD *)v19 + 56LL))(
                       v19,
                       &pvar,
                       &v25);
                if ( v6 == 1 )
                {
                  v6 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v19 + 64LL))(
                         v19,
                         v7,
                         &pvar);
                  if ( v6 >= 0 )
                    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v19 + 112LL))(v19, v7++, 4LL);
                }
                PropVariantClear(&pvar);
              }
            }
            (*(void (__fastcall **)(CMVPToken *))(*(_QWORD *)v20[0] + 16LL))(v20[0]);
            if ( v6 >= 0 )
              v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v19)(v19, a2, a3);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
  }
  else
  {
    v14 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 47);
    if ( v14 || (v14 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 46)) != 0LL )
    {
      return (unsigned int)(**v14)(v14);
    }
    else
    {
      *a3 = 0LL;
      return (unsigned int)-2147467262;
    }
  }
  return (unsigned int)v6;
}
