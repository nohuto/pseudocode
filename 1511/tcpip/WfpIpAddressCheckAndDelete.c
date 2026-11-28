/*
 * XREFs of WfpIpAddressCheckAndDelete @ 0x1C00A4544
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C00A4660 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSmallWriteLock @ 0x1C00A4920 (WfpAcquireSmallWriteLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00AC73C (IN6_IS_ADDR_ISATAP.c)
 */

__int64 __fastcall WfpIpAddressCheckAndDelete(__int16 *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rbx
  __int16 v4; // r8
  __int64 *v5; // rdx
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 **v8; // rax
  _BYTE v9[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v10; // [rsp+50h] [rbp+8h] BYREF

  if ( *a1 != 23 || (result = IN6_IS_ADDR_ISATAP(a1 + 4), (_BYTE)result) )
  {
    WfpAcquireSmallWriteLock(a1, v9);
    v3 = (__int64 *)gWfpNexthopIfMap;
    while ( v3 != &gWfpNexthopIfMap )
    {
      v4 = *a1;
      v2 = 0LL;
      v10 = v3;
      v5 = v3;
      if ( v4 == 2 && *((_DWORD *)v3 + 4) == 11 && *((_DWORD *)v3 + 5) == *((_DWORD *)a1 + 1) )
      {
        v2 = 1LL;
      }
      else if ( v4 == 23
             && *((_DWORD *)v3 + 4) == 13
             && *(__int64 *)((char *)v3 + 28) == *((_QWORD *)a1 + 2)
             && *(__int64 *)((char *)v3 + 20) == *((_QWORD *)a1 + 1)
             && *((_DWORD *)v3 + 9) == *((_DWORD *)a1 + 10) )
      {
        v2 = 1LL;
      }
      v3 = (__int64 *)*v3;
      if ( (_DWORD)v2 )
      {
        v7 = *v5;
        v8 = (__int64 **)v5[1];
        if ( *(__int64 **)(*v5 + 8) != v5 || *v8 != v5 )
          __fastfail(3u);
        *v8 = (__int64 *)v7;
        *(_QWORD *)(v7 + 8) = v8;
        IppDereferenceInterface((PVOID)v5[5]);
        WfpPoolFree((void **)&v10);
      }
    }
    return WfpReleaseSmallWriteLock(v2, v9);
  }
  return result;
}
