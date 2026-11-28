/*
 * XREFs of sub_18020D9D4 @ 0x18020D9D4
 * Callers:
 *     sub_180210904 @ 0x180210904 (sub_180210904.c)
 *     sub_18044A160 @ 0x18044A160 (sub_18044A160.c)
 *     sub_180467984 @ 0x180467984 (sub_180467984.c)
 * Callees:
 *     sub_18020DAB0 @ 0x18020DAB0 (sub_18020DAB0.c)
 *     sub_180549870 @ 0x180549870 (sub_180549870.c)
 */

// Hidden C++ exception states: #wind=3
__int64 sub_18020D9D4(IUnknown *a1, _QWORD *a2, _QWORD *a3, ...)
{
  HRESULT v5; // ebx
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // r10
  __int64 v8; // rcx
  unsigned int v9; // eax
  LPITEMIDLIST v10; // rcx
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp+20h] BYREF
  va_list ppidla; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(ppidla, a3);
  ppidl = va_arg(va1, LPITEMIDLIST);
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  ppidl = 0LL;
  v5 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)ppidla);
  if ( v5 >= 0 )
  {
    v6 = (unsigned __int16 *)sub_180549870(ppidl, 3203334178LL);
    if ( v6 )
    {
      v7 = v6 + 4;
      v8 = *v6;
      if ( v8 == 8 )
        v9 = 0;
      else
        v9 = v8 - 8;
      v5 = sub_18020DAB0(v7, v9, a2, a3);
    }
    else
    {
      v5 = -2147023728;
    }
  }
  v10 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v10);
  return (unsigned int)v5;
}
