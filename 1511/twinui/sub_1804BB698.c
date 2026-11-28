/*
 * XREFs of sub_1804BB698 @ 0x1804BB698
 * Callers:
 *     sub_1804B9DA0 @ 0x1804B9DA0 (sub_1804B9DA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EA130 @ 0x1801EA130 (sub_1801EA130.c)
 *     sub_180229F70 @ 0x180229F70 (sub_180229F70.c)
 */

__int64 __fastcall sub_1804BB698(
        __int64 (__fastcall ***a1)(_QWORD, _DWORD *, __int64 *),
        __int64 (__fastcall ***a2)(_QWORD, __int128 *, IUnknown **),
        IUnknown *a3)
{
  __int64 *v6; // rax
  int v7; // esi
  volatile signed __int32 *v8; // rbx
  __int64 (__fastcall *v9)(volatile signed __int32 *); // rdi
  int v11; // [rsp+20h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp+48h] BYREF

  v13 = 0LL;
  punk = (IUnknown *)&v13;
  v6 = sub_18011E874((__int64 **)&punk);
  v7 = sub_1801EA130(a1, (volatile signed __int32 **)v6);
  if ( v7 >= 0 )
  {
    punk = 0LL;
    sub_180008184((__int64 *)&punk);
    v7 = (**a2)(a2, &xmmword_18060E038, &punk);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(IUnknown *, volatile signed __int32 *))punk->__vftable[5].AddRef)(punk, v13);
      if ( v7 >= 0 )
      {
        v12 = 0LL;
        sub_180008184(&v12);
        v7 = (**a2)(a2, (__int128 *)dword_18060E418, (IUnknown **)&v12);
        if ( v7 >= 0 )
        {
          v14 = 0LL;
          v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v14);
          if ( v7 >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(IUnknown *, __int64))a3->__vftable[14].AddRef)(a3, v14);
            if ( v7 >= 0 )
            {
              IUnknown_SetSite(punk, a3);
              ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->__vftable[4].AddRef)(punk, 0LL, 0LL);
            }
          }
        }
        sub_180008184(&v12);
      }
    }
    sub_180008184((__int64 *)&punk);
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 1) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    v11 = v7;
    sub_180229F70(*((_QWORD *)RequestContext + 12), 0xCu, &stru_1806D1A78, a1, v11);
  }
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    v9 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
    if ( v9 == sub_18011ABA0 )
      sub_18011ABA0(v8);
    else
      v9(v8);
  }
  return (unsigned int)v7;
}
