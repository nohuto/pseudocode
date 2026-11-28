/*
 * XREFs of IppInspectFillRedirectContextCmsg @ 0x1C013F018
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C0072D58 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C013CB9C (WfpTlShimFillRedirectContextCmsg.c)
 */

__int64 __fastcall IppInspectFillRedirectContextCmsg(__int64 a1, NET_BUFFER_LIST *a2, __int64 *a3, int *a4)
{
  __int64 v4; // rbx
  int v6; // r8d
  int v8; // ebp
  __int64 result; // rax
  unsigned int v10; // ecx
  int v11; // [rsp+50h] [rbp+18h] BYREF
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = *a3;
  v6 = *a4;
  v8 = a1;
  if ( (unsigned int)*a4 < 0x10 )
    return 3221225507LL;
  v12 = (void *)(v4 + 16);
  v11 = v6 - 16;
  result = WfpTlShimFillRedirectContextCmsg(a1, a2, &v12, &v11);
  if ( !(_DWORD)result )
  {
    v10 = (_DWORD)v12 - v4;
    *(_DWORD *)(v4 + 8) = v8;
    v10 -= 16;
    *(_DWORD *)(v4 + 12) = 70;
    *(_QWORD *)v4 = v10 + 16LL;
    *a3 += ((v10 + 7) & 0xFFFFFFF8) + 16LL;
    *a4 += -16 - ((v10 + 7) & 0xFFFFFFF8);
    return 0LL;
  }
  return result;
}
