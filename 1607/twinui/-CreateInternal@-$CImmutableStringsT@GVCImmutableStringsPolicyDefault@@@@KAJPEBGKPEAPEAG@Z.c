/*
 * XREFs of ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180581B70
 * Callers:
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180581B18 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003B1F8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     ?Reset@?$SP@UWS_WSCACHE_HANDLE@@V?$SP_MEM@UWS_WSCACHE_HANDLE@@@@@@QEAAXXZ @ 0x180581C38 (-Reset@-$SP@UWS_WSCACHE_HANDLE@@V-$SP_MEM@UWS_WSCACHE_HANDLE@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  unsigned int v6; // r9d
  unsigned int v7; // ecx
  _DWORD *v8; // rdi
  char *v9; // rdi
  size_t v10; // rbx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = a2;
  v12 = 0LL;
  v6 = a2 + 1;
  if ( a2 + 1 < a2 )
    goto LABEL_2;
  if ( a2 == -1 )
  {
    v7 = 0;
  }
  else
  {
    v7 = 2 * v6;
    if ( (2 * v6) >> 1 != v6 )
      goto LABEL_2;
  }
  if ( v7 + 4 < v7 )
  {
LABEL_2:
    v3 = -2147024362;
    goto LABEL_11;
  }
  v8 = DirectUI::HAlloc((DirectUI *)(v7 + 4));
  SP<WS_WSCACHE_HANDLE,SP_MEM<WS_WSCACHE_HANDLE>>::Reset(&v12);
  if ( v8 )
  {
    *v8 = v4;
    v9 = (char *)(v8 + 1);
    v10 = 2 * v4;
    memcpy_0(v9, L"devlicense", v10);
    *(_WORD *)&v9[v10] = 0;
    *a3 = v9;
    v12 = 0LL;
  }
  else
  {
    v12 = 0LL;
    v3 = -2147024882;
  }
LABEL_11:
  SP<WS_WSCACHE_HANDLE,SP_MEM<WS_WSCACHE_HANDLE>>::Reset(&v12);
  return v3;
}
