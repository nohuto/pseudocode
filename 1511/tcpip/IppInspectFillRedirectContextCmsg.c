/*
 * XREFs of IppInspectFillRedirectContextCmsg @ 0x1C0138038
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C00772A4 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C0135EAC (WfpTlShimFillRedirectContextCmsg.c)
 */

__int64 __fastcall IppInspectFillRedirectContextCmsg(__int64 a1, NET_BUFFER_LIST *a2, __int64 *a3, int *a4)
{
  int v4; // r10d
  __int64 v6; // rbx
  int v8; // ebp
  __int64 result; // rax
  unsigned int v10; // ecx
  int v11; // [rsp+50h] [rbp+18h] BYREF
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = *a4;
  v6 = *a3;
  v8 = a1;
  if ( (unsigned int)*a4 < 0x10 )
    return 3221225507LL;
  v12 = (void *)(v6 + 16);
  v11 = v4 - 16;
  result = WfpTlShimFillRedirectContextCmsg(a1, a2, &v12, &v11);
  if ( !(_DWORD)result )
  {
    v10 = (_DWORD)v12 - v6;
    *(_DWORD *)(v6 + 8) = v8;
    v10 -= 16;
    *(_DWORD *)(v6 + 12) = 70;
    *(_QWORD *)v6 = v10 + 16LL;
    *a4 -= (((v10 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
    *a3 += (((v10 + 7) & 0xFFFFFFF8) + 16LL) & 0xFFFFFFFFFFFFFFF8uLL;
    return 0LL;
  }
  return result;
}
