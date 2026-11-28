/*
 * XREFs of IPsecDeleteAllSasOffloadedOnInterface @ 0x1C0200638
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C00ACE20 (IPSecNlClientTaskOffloadDeleteInterface.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     IPSecDeRefSa @ 0x1C01F5F1C (IPSecDeRefSa.c)
 *     IPSecClearSaOffload @ 0x1C01FF524 (IPSecClearSaOffload.c)
 *     IPsecRemoveFromSaList @ 0x1C02009E8 (IPsecRemoveFromSaList.c)
 */

_QWORD *__fastcall IPsecDeleteAllSasOffloadedOnInterface(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rdi
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rcx
  _QWORD *result; // rax
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x15u,
      (__int64)&WPP_684fe9d061d6bf4d29ea373b99ce4ba5_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL));
  }
  v4 = (_QWORD *)(a1 + 32);
  while ( 1 )
  {
    result = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 == v4 )
      break;
    LOBYTE(a3) = 1;
    v8 = (volatile signed __int32 *)*(result - 1);
    v5 = v8;
    IPsecRemoveFromSaList(a1, result - 1, a3);
    IPSecClearSaOffload((__int64)v5, 3u);
    IPSecDeRefSa(v6, &v8);
  }
  return result;
}
