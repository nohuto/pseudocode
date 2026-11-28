/*
 * XREFs of NdkpiSendAndInvalidate @ 0x1C0192490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_ppq @ 0x1C0138E00 (Template_ppq.c)
 *     Template_pppqqdqdq @ 0x1C0192E30 (Template_pppqqdqdq.c)
 */

__int64 __fastcall NdkpiSendAndInvalidate(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, int a6)
{
  int v7; // ecx
  int v11; // eax
  unsigned int i; // ebx
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int64 v16; // [rsp+28h] [rbp-90h]
  __int64 v17; // [rsp+58h] [rbp-60h]
  GUID v18; // [rsp+60h] [rbp-58h] BYREF

  v7 = dword_1C01C9064;
  if ( dword_1C01C9064 )
  {
    v11 = dword_1C01CFF34;
    if ( (dword_1C01CFF34 & 0x400000) != 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( v7 == 1 && (v11 & 0x400000) != 0 )
        {
          LODWORD(v17) = a6;
          Template_pppqqdqdq(
            1,
            a2,
            (unsigned int)&v18,
            a1,
            a2,
            *(_QWORD *)a3,
            *(_DWORD *)(a3 + 8),
            *(_DWORD *)(a3 + 12),
            a4,
            a5,
            i + 1,
            v17,
            a2,
            0LL);
          v7 = dword_1C01C9064;
          v11 = dword_1C01CFF34;
        }
      }
    }
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, int))(*(_QWORD *)(a1 + 16) + 80LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6);
  if ( dword_1C01C9064 && v14 && dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x800000) != 0 )
  {
    LODWORD(v16) = v14;
    *(_QWORD *)v18.Data4 = 0LL;
    *(_QWORD *)&v18.Data1 = a2;
    Template_ppq(v13, &NDKPI_WORK_REQUEST_INLINE_FAILURE, &v18, a1, a2, v16);
  }
  return v14;
}
