/*
 * XREFs of sub_180038A08 @ 0x180038A08
 * Callers:
 *     sub_180038D80 @ 0x180038D80 (sub_180038D80.c)
 * Callees:
 *     sub_180038AC8 @ 0x180038AC8 (sub_180038AC8.c)
 *     sub_18003900C @ 0x18003900C (sub_18003900C.c)
 *     sub_180039060 @ 0x180039060 (sub_180039060.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180202DC8 @ 0x180202DC8 (sub_180202DC8.c)
 */

__int64 __fastcall sub_180038A08(IUnknown *punkSite, int a2, __int64 a3, int a4, int a5, IUnknown *punk)
{
  IUnknown *v6; // rsi
  int v8; // eax
  HRESULT v9; // ebx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  HRESULT v11; // eax
  __int64 v13; // [rsp+50h] [rbp+30h] BYREF
  int v14; // [rsp+58h] [rbp+38h] BYREF

  v14 = a4;
  v13 = a3;
  v6 = punk;
  punk = 0LL;
  v6->__vftable = 0LL;
  if ( a2 == 1 )
  {
    sub_18003900C(&punk);
    v8 = sub_180202DC8(&punk, &v13, &v14);
  }
  else
  {
    if ( (unsigned int)(a2 - 2) > 3 )
    {
      v9 = -2147467259;
      goto LABEL_9;
    }
    sub_18003900C(&punk);
    v8 = sub_180038AC8(&punk, &v13, &v14);
  }
  v9 = v8;
  if ( v8 >= 0 )
  {
    v9 = IUnknown_SetSite(punk, punkSite);
    if ( v9 >= 0 )
    {
      QueryInterface = punk->QueryInterface;
      if ( (char *)QueryInterface == (char *)sub_180039060 )
        v11 = sub_180039060(punk, &unk_1805FC010, v6);
      else
        v11 = ((__int64 (__fastcall *)(IUnknown *, void *, IUnknown *))QueryInterface)(punk, &unk_1805FC010, v6);
      v9 = v11;
    }
  }
LABEL_9:
  sub_18003900C(&punk);
  return (unsigned int)v9;
}
