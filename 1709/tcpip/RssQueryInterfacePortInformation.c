/*
 * XREFs of RssQueryInterfacePortInformation @ 0x1C0221EF0
 * Callers:
 *     RssControlAddInterface @ 0x1C0216540 (RssControlAddInterface.c)
 *     RssRefreshPortPresence @ 0x1C0222160 (RssRefreshPortPresence.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qqq @ 0x1C015F454 (McTemplateK0qqq.c)
 */

__int64 __fastcall RssQueryInterfacePortInformation(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 result; // rax
  signed int Arg2; // ebx
  PVOID PoolWithTag; // rax
  void *v9; // rbx
  signed int v10; // esi
  unsigned int NumberOfBytes; // [rsp+40h] [rbp-C0h] BYREF
  int NumberOfBytes_4; // [rsp+44h] [rbp-BCh] BYREF
  GUID Activity; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v14[208]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  NumberOfBytes_4 = 208;
  memset(v14, 0, sizeof(v14));
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _BYTE *, int *))(RssControl + 8))(
             a1,
             0LL,
             7LL,
             4194369793LL,
             v14,
             &NumberOfBytes_4);
  if ( (int)result >= 0 )
  {
    NumberOfBytes = 0;
    Arg2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD, unsigned int *))(RssControl + 8))(
             a1,
             0LL,
             7LL,
             66061LL,
             0LL,
             &NumberOfBytes);
    if ( Arg2 == -1073741789 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, NumberOfBytes, 0x67737352u);
      v9 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, NumberOfBytes);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, void *, unsigned int *))(RssControl + 8))(
                a1,
                0LL,
                7LL,
                66061LL,
                v9,
                &NumberOfBytes);
        if ( v10 >= 0 )
        {
          *a3 = v9;
          return 0LL;
        }
        else
        {
          ExFreePoolWithTag(v9, 0x67737352u);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
          {
            *(_DWORD *)&Activity.Data4[4] = 0;
            *(_DWORD *)Activity.Data4 = a2;
            *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
            McTemplateK0qqq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_FAILURE,
              &Activity,
              a2,
              2u,
              v10);
          }
          return (unsigned int)v10;
        }
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
        {
          *(_DWORD *)&Activity.Data4[4] = 0;
          *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
          *(_DWORD *)Activity.Data4 = a2;
          McTemplateK0qqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_FAILURE,
            &Activity,
            a2,
            2u,
            0xC0000017);
        }
        return 3221225495LL;
      }
    }
    else
    {
      if ( Arg2 >= 0 )
        Arg2 = -1073741637;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
      {
        *(_DWORD *)&Activity.Data4[4] = 0;
        *(_DWORD *)Activity.Data4 = a2;
        *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
        McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &Activity, a2, 2u, Arg2);
      }
      return (unsigned int)Arg2;
    }
  }
  return result;
}
