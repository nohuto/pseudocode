/*
 * XREFs of ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x1803A0AFC
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18006BEA0 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ @ 0x1803A0A48 (-ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ.c)
 */

void __fastcall CProperTreeHost::FilterAppNodes(CProperTreeHost *this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rdi
  unsigned __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  const WCHAR *v12; // rcx
  _BYTE v13[8]; // [rsp+30h] [rbp-48h] BYREF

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
          while ( 1 )
          {
            v9 = *(_QWORD *)(v7 + 8);
            v10 = *(_QWORD *)(v8 + v9 + 8);
            if ( v10 == -1 )
            {
              v11 = *(_QWORD *)(v8 + v9);
              if ( v11 )
              {
                do
                  ++v10;
                while ( *(_WORD *)(v11 + 2 * v10) );
              }
              else
              {
                LODWORD(v10) = 0;
              }
            }
            v12 = &pszStart;
            if ( *(_QWORD *)(v8 + v9) )
              v12 = *(const WCHAR **)(v8 + v9);
            if ( CompareStringOrdinal(v12, v10, a2, -(a2 != 0LL), 0) == 2 )
              break;
            ++v6;
            v7 = v5 + *((_QWORD *)this + 72);
            v8 += 24LL;
            if ( v6 >= *(_QWORD *)(v7 + 16) )
              goto LABEL_16;
          }
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 51) + 96LL))(
                 *((_QWORD *)this + 51),
                 *(_QWORD *)(v5 + *((_QWORD *)this + 72)),
                 0LL,
                 v13) < 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 51) + 48LL))(
              *((_QWORD *)this + 51),
              *(_QWORD *)(*((_QWORD *)this + 72) + v5),
              0LL,
              0LL,
              0LL);
        }
        else
        {
LABEL_16:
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
