/*
 * XREFs of sub_1801E9B50 @ 0x1801E9B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E7DB0 @ 0x1801E7DB0 (sub_1801E7DB0.c)
 *     sub_1801E9D7C @ 0x1801E9D7C (sub_1801E9D7C.c)
 */

__int64 __fastcall sub_1801E9B50(
        __int64 a1,
        HSTRING a2,
        HSTRING a3,
        __int64 a4,
        __int64 (__fastcall ***a5)(_QWORD, __int128 *, IUnknown **))
{
  __int64 (__fastcall ***v8)(_QWORD, __int128 *, IUnknown **); // rsi
  int Instance; // ebx
  IUnknown *v10; // rdi
  const WCHAR *StringRawBuffer; // rax
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *v15; // [rsp+50h] [rbp-10h] BYREF
  __int64 v16; // [rsp+58h] [rbp-8h] BYREF

  v15 = 0LL;
  sub_180008184((__int64 *)&v15);
  v8 = a5;
  Instance = (**a5)(a5, &xmmword_1806A7550, &v15);
  if ( Instance >= 0 )
  {
    punk = 0LL;
    sub_180008184((__int64 *)&punk);
    Instance = CoCreateInstance(&stru_1805F0190, 0LL, 1u, &stru_1805F0180, (LPVOID *)&punk);
    if ( Instance >= 0 )
    {
      punkSite = 0LL;
      sub_1800B27BC((volatile signed __int32 **)&punkSite);
      v10 = v15;
      WindowsGetStringRawBuffer(a3, 0LL);
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      Instance = sub_1801E9D7C(v10, StringRawBuffer);
      if ( Instance >= 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        combase_140(punk, 0LL);
        v16 = 0LL;
        Instance = sub_1801E7DB0(&v16);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, __int64, _DWORD, __int64 (__fastcall ****)(_QWORD, __int128 *, IUnknown **)))punk->__vftable[1].AddRef)(
                       punk,
                       a3,
                       v16,
                       a2,
                       a4,
                       0,
                       &a5);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int128 *, IUnknown **), _QWORD))(*v8)[6])(
                         v8,
                         (unsigned int)a5);
        }
        IUnknown_SetSite(punk, 0LL);
        sub_180008184(&v16);
      }
      sub_1800B27BC((volatile signed __int32 **)&punkSite);
    }
    sub_180008184((__int64 *)&punk);
  }
  sub_180008184((__int64 *)&v15);
  return (unsigned int)Instance;
}
