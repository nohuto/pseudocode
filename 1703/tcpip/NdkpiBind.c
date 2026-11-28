/*
 * XREFs of NdkpiBind @ 0x1C0197BB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_ppq @ 0x1C01378A8 (Template_ppq.c)
 *     Template_pppppxq @ 0x1C019B788 (Template_pppppxq.c)
 */

__int64 __fastcall NdkpiBind(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  __int64 v11; // rcx
  unsigned int v12; // edi
  __int64 v14; // [rsp+28h] [rbp-80h]
  GUID v15; // [rsp+50h] [rbp-58h] BYREF

  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x400000) != 0 )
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
  if ( dword_1C01DE0A4 && v12 && dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x800000) != 0 )
  {
    LODWORD(v14) = v12;
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a2;
    Template_ppq(v11, &NDKPI_WORK_REQUEST_INLINE_FAILURE, &v15, a1, a2, v14);
  }
  return v12;
}
