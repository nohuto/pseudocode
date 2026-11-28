/*
 * XREFs of IppAddInterfaceStats @ 0x1C00A1C78
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00A1180 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppQueryInterfaceProperty @ 0x1C00A1EDC (IppQueryInterfaceProperty.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_DDs @ 0x1C01504D4 (WPP_SF_DDs.c)
 */

__int64 __fastcall IppAddInterfaceStats(__int64 *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r14
  int InterfaceProperty; // edi
  int v7; // r8d
  int v9; // edx
  int v10[4]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v11[8]; // [rsp+40h] [rbp-9h] BYREF

  memset(v11, 0, sizeof(v11));
  v4 = *a1;
  v10[0] = 64;
  v5 = *(_QWORD *)(v4 + 120);
  InterfaceProperty = IppQueryInterfaceProperty(
                        (_DWORD)a1,
                        0,
                        7,
                        -(*(_DWORD *)(v5 + 24) != 41) - 67042806,
                        (__int64)v11,
                        (__int64)v10);
  if ( InterfaceProperty >= 0 )
  {
    *(_QWORD *)a2 += v11[0];
    *(_QWORD *)(a2 + 16) += v11[2];
    *(_QWORD *)(a2 + 8) += v11[1];
    *(_QWORD *)(a2 + 24) += v11[3];
    *(_QWORD *)(a2 + 32) += v11[4];
    *(_DWORD *)(a2 + 44) += HIDWORD(v11[5]);
    *(_DWORD *)(a2 + 40) += LODWORD(v11[5]);
    *(_DWORD *)(a2 + 48) += LODWORD(v11[6]);
    *(_DWORD *)(a2 + 52) += HIDWORD(v11[6]);
    *(_DWORD *)(a2 + 56) += LODWORD(v11[7]);
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
  {
    v9 = *((_DWORD *)WPP_GLOBAL_Control + 11);
    if ( (v9 & 4) != 0 )
      WPP_SF_DDs(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v9,
        v7,
        *((_DWORD *)a1 + 2),
        InterfaceProperty,
        *(_QWORD *)(v5 + 8));
  }
  return (unsigned int)InterfaceProperty;
}
