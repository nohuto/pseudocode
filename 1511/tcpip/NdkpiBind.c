/*
 * XREFs of NdkpiBind @ 0x1C017F990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_ppq @ 0x1C0130D84 (Template_ppq.c)
 *     Template_pppppxq @ 0x1C0183394 (Template_pppppxq.c)
 */

__int64 __fastcall NdkpiBind(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  __int64 v11; // rcx
  unsigned int v12; // edi
  __int64 v14; // [rsp+28h] [rbp-80h]
  GUID v15; // [rsp+50h] [rbp-58h] BYREF

  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x400000) != 0 )
    Template_pppppxq(a1, a2, (unsigned int)&v15, a1, a2, a3, a4, a5, a6, a7, a2, 0LL);
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, __int64, int))(*(_QWORD *)(a1 + 16)
                                                                                             + 40LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  if ( dword_1C01B8064 && v12 && dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x800000) != 0 )
  {
    LODWORD(v14) = v12;
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a2;
    Template_ppq(v11, &NDKPI_WORK_REQUEST_INLINE_FAILURE, &v15, a1, a2, v14);
  }
  return v12;
}
