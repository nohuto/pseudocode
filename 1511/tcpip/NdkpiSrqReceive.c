/*
 * XREFs of NdkpiSrqReceive @ 0x1C0182FF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_ppq @ 0x1C0130D84 (Template_ppq.c)
 *     Template_pppqqdqd @ 0x1C01836E8 (Template_pppqqdqd.c)
 */

__int64 __fastcall NdkpiSrqReceive(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v6; // ecx
  int v9; // eax
  unsigned int i; // ebx
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 v14; // [rsp+28h] [rbp-80h]
  GUID v15; // [rsp+60h] [rbp-48h] BYREF

  v6 = dword_1C01B8064;
  if ( dword_1C01B8064 )
  {
    v9 = dword_1C01BECB4;
    if ( (dword_1C01BECB4 & 0x400000) != 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( v6 == 1 && (v9 & 0x400000) != 0 )
        {
          *(_QWORD *)&v15.Data1 = a2;
          *(_QWORD *)v15.Data4 = 0LL;
          Template_pppqqdqd(
            1,
            (unsigned int)&NDKPI_SRQRECEIVE,
            (unsigned int)&v15,
            a1,
            a2,
            *(_QWORD *)a3,
            *(_DWORD *)(a3 + 8),
            *(_DWORD *)(a3 + 12),
            a4,
            0,
            i + 1);
          v6 = dword_1C01B8064;
          v9 = dword_1C01BECB4;
        }
      }
    }
  }
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(a1 + 16) + 24LL))(a1, a2, a3, a4);
  if ( dword_1C01B8064 && v12 && dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x800000) != 0 )
  {
    LODWORD(v14) = v12;
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a2;
    Template_ppq(v11, &NDKPI_SRQ_WORK_REQUEST_INLINE_FAILURE, &v15, a1, a2, v14);
  }
  return v12;
}
