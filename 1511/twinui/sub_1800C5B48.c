/*
 * XREFs of sub_1800C5B48 @ 0x1800C5B48
 * Callers:
 *     sub_18005AD98 @ 0x18005AD98 (sub_18005AD98.c)
 *     sub_1800C3B90 @ 0x1800C3B90 (sub_1800C3B90.c)
 *     sub_18023EBE0 @ 0x18023EBE0 (sub_18023EBE0.c)
 *     sub_18024D49C @ 0x18024D49C (sub_18024D49C.c)
 *     sub_180251EEC @ 0x180251EEC (sub_180251EEC.c)
 *     sub_180252518 @ 0x180252518 (sub_180252518.c)
 *     sub_18025770C @ 0x18025770C (sub_18025770C.c)
 *     sub_180257A78 @ 0x180257A78 (sub_180257A78.c)
 *     sub_180394108 @ 0x180394108 (sub_180394108.c)
 *     sub_1803BE6B4 @ 0x1803BE6B4 (sub_1803BE6B4.c)
 *     sub_1803C0480 @ 0x1803C0480 (sub_1803C0480.c)
 *     sub_18046BC18 @ 0x18046BC18 (sub_18046BC18.c)
 *     sub_18046DCEC @ 0x18046DCEC (sub_18046DCEC.c)
 *     sub_1804744BC @ 0x1804744BC (sub_1804744BC.c)
 *     sub_1804E0424 @ 0x1804E0424 (sub_1804E0424.c)
 *     sub_18053EC9C @ 0x18053EC9C (sub_18053EC9C.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 * Callees:
 *     sub_1800C5A78 @ 0x1800C5A78 (sub_1800C5A78.c)
 *     sub_1800C5D08 @ 0x1800C5D08 (sub_1800C5D08.c)
 */

__int64 sub_1800C5B48(__int64 *a1, _QWORD a2, ...)
{
  int v3; // eax
  void *v4; // rbx
  unsigned int v5; // edi
  unsigned __int64 v6; // r8
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-40h]
  __int64 v10; // [rsp+30h] [rbp-38h]

  if ( *a1 && *(_WORD *)*a1 )
  {
    pv = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v3 = sub_1800C5D08(&pv);
    v4 = pv;
    v5 = v3;
    if ( v3 >= 0 )
    {
      v6 = v9;
      if ( v9 == -1LL )
      {
        if ( pv )
        {
          do
            ++v6;
          while ( *((_WORD *)pv + v6) );
        }
        else
        {
          v6 = 0LL;
        }
      }
      v5 = sub_1800C5A78(a1, (__int64)pv, v6);
    }
    if ( v4 )
      CoTaskMemFree(v4);
  }
  else
  {
    return (unsigned int)sub_1800C5D08(a1);
  }
  return v5;
}
