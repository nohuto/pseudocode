/*
 * XREFs of NdkpiBuildLAM @ 0x1C01AA0B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppxppq @ 0x1C01A9650 (McTemplateK0ppxppq.c)
 *     ndkpiRequestCompletionCore @ 0x1C01ADE74 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiBuildLAM(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8)
{
  _QWORD *v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  unsigned int v16; // eax
  __int64 v17; // r8
  unsigned int v18; // edi
  unsigned __int128 v19; // [rsp+58h] [rbp-60h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) && (dword_1C01F6F34 & 0x400000) != 0 )
  {
    v12 = (_QWORD *)FsbAllocate(qword_1C01EEC90);
    v14 = v12;
    if ( !v12 )
      return 3221225626LL;
    *v12 = a4;
    v12[1] = a5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
    {
      v19 = a5;
      McTemplateK0ppxppq(&MICROSOFT_TCPIP_PROVIDER_Context, v13, (const GUID *)&v19, a1, a2, a3, a5, a6, *a7);
    }
    v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall *)(), _QWORD *, __int64, _DWORD *, __int64))(*(_QWORD *)(a1 + 16) + 56LL))(
            a1,
            a2,
            a3,
            NdkpiRequestCompletion,
            v14,
            a6,
            a7,
            a8);
    v18 = v16;
    if ( v16 != 259 )
    {
      LOBYTE(v17) = 1;
      ndkpiRequestCompletionCore(v14, v16, v17);
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 56LL))(a1);
  }
  return v18;
}
