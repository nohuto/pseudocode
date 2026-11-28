/*
 * XREFs of NetioInterfaceChangeCallBack @ 0x1C007E570
 * Callers:
 *     <none>
 * Callees:
 *     ConvertInterfaceLuidToIndex @ 0x1C007E4F8 (ConvertInterfaceLuidToIndex.c)
 */

__int64 __fastcall NetioInterfaceChangeCallBack(__int16 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int16 *v4; // rdi
  NET_LUID *v7; // rcx
  __int16 v8; // ax

  v4 = 0LL;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v4 = a1 + 4;
    v7 = (NET_LUID *)(a1 + 8);
    v8 = *a1;
    v7->Value = (*(NET_LUID **)a2)->Value;
    a1[4] = v8;
    ConvertInterfaceLuidToIndex(v7, (PNET_IFINDEX)a1 + 6);
  }
  return (*((__int64 (__fastcall **)(_QWORD, __int16 *, _QWORD))a1 + 22))(*((_QWORD *)a1 + 23), v4, a4);
}
