/*
 * XREFs of sub_180457790 @ 0x180457790
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 *     sub_1804503BC @ 0x1804503BC (sub_1804503BC.c)
 *     sub_1804522E0 @ 0x1804522E0 (sub_1804522E0.c)
 *     sub_18045BBA4 @ 0x18045BBA4 (sub_18045BBA4.c)
 *     sub_18045C334 @ 0x18045C334 (sub_18045C334.c)
 *     sub_180460614 @ 0x180460614 (sub_180460614.c)
 *     sub_180460B04 @ 0x180460B04 (sub_180460B04.c)
 *     sub_180473810 @ 0x180473810 (sub_180473810.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180457790(__int64 a1, __int64 a2)
{
  char v4; // r15
  int v5; // r14d
  __int64 v6; // rdx
  __int64 v7; // rdi
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  char v11; // bl
  __int64 v12; // rdi
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  LPVOID v15; // [rsp+38h] [rbp-38h] BYREF
  DirectUI::Element *v16; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]
  __int64 v19[3]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+40h] BYREF
  volatile signed __int32 *v21; // [rsp+C0h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+C8h] [rbp+58h] BYREF

  v18 = -2LL;
  v4 = 0;
  LODWORD(v20) = 0;
  if ( *(_QWORD *)(a1 + 488) )
  {
    v21 = 0LL;
    v16 = *(DirectUI::Element **)(a1 + 488);
    v17 = 0;
    DirectUI::Element::StartDefer(v16, &v17);
    v5 = sub_180460614(a1 - 72, a2);
    if ( v5 >= 0 )
    {
      sub_1800B27BC(&v21);
      v5 = sub_18045BBA4(a1 - 72, &v21);
      if ( v5 >= 0 )
      {
        if ( *(_BYTE *)(a1 + 1058) || *(_BYTE *)(a1 + 1056) )
        {
          LOBYTE(v6) = *(_BYTE *)(a1 + 1056);
          v5 = sub_180460B04(a1 - 72, v6);
        }
        if ( v5 >= 0 )
        {
          if ( *(_BYTE *)(a1 + 1057) )
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 704) + 72LL))(*(_QWORD *)(a1 + 704), a2);
          *(_BYTE *)(a1 + 1058) = *(_BYTE *)(a1 + 1056);
        }
      }
    }
    if ( v17 )
    {
      DirectUI::Element::EndDefer(v16, v17);
      v17 = 0;
    }
    sub_1800B27BC(&v21);
    if ( v5 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 656) )
      {
        sub_180473810();
        v21 = 0LL;
        v7 = *(_QWORD *)(a1 + 592);
        sub_180008184((__int64 *)&v21);
        if ( (*(int (__fastcall **)(__int64, const IID *, volatile signed __int32 **))(*(_QWORD *)v7 + 136LL))(
               v7,
               &stru_1806C9600,
               &v21) >= 0 )
        {
          v14 = 0LL;
          sub_180008184(&v14);
          if ( (**(int (__fastcall ***)(volatile signed __int32 *, __int128 *, __int64 *))v21)(
                 v21,
                 &xmmword_1806C95C0,
                 &v14) >= 0 )
          {
            v15 = 0LL;
            pv = 0LL;
            v16 = 0LL;
            v8 = v21;
            CoTaskMemFree(0LL);
            CoTaskMemFree(v15);
            if ( (*(int (__fastcall **)(volatile signed __int32 *, LPVOID *, LPVOID *))(*(_QWORD *)v8 + 24LL))(
                   v8,
                   &v15,
                   &pv) < 0
              || CompareStringOrdinal((LPCWCH)pv, -1, *(LPCWCH *)(a1 + 224), -1, 1) != 2
              || (v9 = sub_1804522E0((__int64)v19, *(_QWORD *)(a1 + 576), 0LL),
                  v4 = 1,
                  LODWORD(v20) = 1,
                  v11 = 1,
                  (int)sub_1804503BC((_QWORD *)(a1 + 1216), v10, v9, &v16) < 0) )
            {
              v11 = 0;
            }
            if ( (v4 & 1) != 0 )
              sub_1801E3DF0(v19);
            if ( v11 )
            {
              *(_BYTE *)(*(_QWORD *)(a1 + 1216) + 24LL * (_QWORD)v16 + 16) = 1;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 56LL))(v14);
            }
            CoTaskMemFree(pv);
            CoTaskMemFree(v15);
          }
          sub_180008184(&v14);
        }
        if ( *(_BYTE *)(a1 + 1060) )
        {
          *(_BYTE *)(a1 + 1060) = 0;
          if ( !*(_BYTE *)(a1 + 1056) )
          {
            v20 = 0LL;
            v12 = *(_QWORD *)(a1 + 592);
            sub_180008184(&v20);
            if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v12 + 136LL))(
                   v12,
                   &xmmword_1806B4A28,
                   &v20) >= 0 )
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 56LL))(v20, 2LL);
            sub_180008184(&v20);
          }
        }
        v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 664) + 96LL))(*(_QWORD *)(a1 + 664));
        sub_180008184((__int64 *)&v21);
      }
      if ( v5 >= 0 && **(_DWORD **)(a1 + 304) == 1 )
        sub_18045C334(a1 - 72);
    }
  }
  else
  {
    v5 = -2147467259;
  }
  sub_180008184((__int64 *)(a1 + 792));
  sub_180008184((__int64 *)(a1 + 800));
  *(_WORD *)(a1 + 1056) = 0;
  return (unsigned int)v5;
}
