/*
 * XREFs of sub_1801E909C @ 0x1801E909C
 * Callers:
 *     sub_1801E8BE0 @ 0x1801E8BE0 (sub_1801E8BE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E7DB0 @ 0x1801E7DB0 (sub_1801E7DB0.c)
 */

__int64 __fastcall sub_1801E909C(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4, IUnknown *punk)
{
  int Instance; // ebx
  IUnknown *v8; // rdi
  IUnknown *ppv; // [rsp+40h] [rbp-41h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-39h] BYREF
  __int64 v12; // [rsp+50h] [rbp-31h] BYREF
  __int64 v13; // [rsp+58h] [rbp-29h] BYREF
  unsigned int v14; // [rsp+60h] [rbp-21h] BYREF
  HSTRING_HEADER v15; // [rsp+68h] [rbp-19h] BYREF
  __int64 v16; // [rsp+80h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+7h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+1Fh]

  v12 = 0LL;
  punkSite = a2;
  sub_180008184(&v12);
  Instance = ((__int64 (__fastcall *)(IUnknown *, __int128 *, __int64 *))punk->QueryInterface)(
               punk,
               &xmmword_1806A7540,
               &v12);
  if ( Instance >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    Instance = CoCreateInstance(&stru_1805F0190, 0LL, 1u, &stru_1805F0180, (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      combase_140(ppv, 0LL);
      v13 = 0LL;
      Instance = sub_1801E7DB0(&v13);
      if ( Instance >= 0 )
      {
        sub_1800AD470(&hstringHeader, (const WCHAR **)&punkSite);
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 48LL))(v12, v18);
        if ( Instance >= 0 )
        {
          punkSite = 0LL;
          sub_1800B27BC((volatile signed __int32 **)&punkSite);
          IUnknown_GetSite(punk, &iid, (void **)&punkSite);
          IUnknown_SetSite(ppv, punkSite);
          v8 = ppv;
          v16 = 0LL;
          sub_1800AD4D8(&v15, L"Windows.File", 0xDu, 0xCu);
          Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64, __int64, __int64, int, unsigned int *))v8->__vftable[1].Release)(
                       v8,
                       a3,
                       v13,
                       v16,
                       a4,
                       0x1000000,
                       &v14);
          IUnknown_SetSite(ppv, 0LL);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punk->__vftable[2].QueryInterface)(punk, v14);
          sub_1800B27BC((volatile signed __int32 **)&punkSite);
        }
      }
      sub_180008184(&v13);
    }
    sub_180008184((__int64 *)&ppv);
  }
  sub_180008184(&v12);
  return (unsigned int)Instance;
}
