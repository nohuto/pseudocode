/*
 * XREFs of sub_180206854 @ 0x180206854
 * Callers:
 *     sub_1802061B4 @ 0x1802061B4 (sub_1802061B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180205C74 @ 0x180205C74 (sub_180205C74.c)
 *     sub_180549B9C @ 0x180549B9C (sub_180549B9C.c)
 *     sub_180549F6C @ 0x180549F6C (sub_180549F6C.c)
 *     sub_18054A0E4 @ 0x18054A0E4 (sub_18054A0E4.c)
 *     sub_18054A1F4 @ 0x18054A1F4 (sub_18054A1F4.c)
 *     sub_18054A360 @ 0x18054A360 (sub_18054A360.c)
 *     sub_18054A978 @ 0x18054A978 (sub_18054A978.c)
 *     sub_18054AF60 @ 0x18054AF60 (sub_18054AF60.c)
 *     sub_18054AFA0 @ 0x18054AFA0 (sub_18054AFA0.c)
 *     sub_18054B0F0 @ 0x18054B0F0 (sub_18054B0F0.c)
 *     sub_180566B20 @ 0x180566B20 (sub_180566B20.c)
 *     sub_18056D550 @ 0x18056D550 (sub_18056D550.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11 @ 0x18056D5B0 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11.c)
 *     sub_18057BA44 @ 0x18057BA44 (sub_18057BA44.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180206854(__int64 a1, const ITEMIDLIST *a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // r12d
  HRESULT v8; // edi
  void *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  LPITEMIDLIST ID; // rax
  unsigned int v15; // r15d
  BOOL v16; // eax
  struct __ExceptionPtr *v17; // rbx
  _QWORD **v18; // r13
  __int64 v19; // rax
  __int64 v20; // r8
  struct __ExceptionPtr *v22; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v26; // [rsp+90h] [rbp+30h] BYREF

  v26 = a1;
  pv[1] = (LPVOID)-2LL;
  memset((void *)a4, 0, 0xB0uLL);
  v7 = 0;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v8 = SHCreateItemFromIDList(a2, &stru_1805F5EB8, &ppv);
  if ( v8 >= 0 )
  {
    v24 = 0LL;
    v9 = ppv;
    sub_180008184(&v24);
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           &unk_1806A97B0,
           &unk_18061FDD8,
           &v24);
    if ( v8 >= 0 )
    {
      *(_DWORD *)(a4 + 32) = 0;
      *(_OWORD *)(a4 + 16) = xmmword_1806A6CC8;
      if ( !(unsigned int)sub_18054A1F4(v24) )
        *(_DWORD *)(a4 + 32) |= 0x20u;
      v10 = (unsigned int)sub_18057BA44() != 0;
      LODWORD(v10) = v10 | 0x80;
      v8 = sub_180549F6C(ppv, v11, v10, a4 + 128);
      if ( v8 < 0 )
        goto LABEL_29;
      v8 = sub_18054A0E4((HINSTANCE)&_ImageBase, a4 + 8);
      if ( v8 < 0 )
        goto LABEL_29;
      v8 = sub_18054A360(v13, v12, a4 + 120);
      if ( v8 < 0 )
        goto LABEL_29;
      v8 = sub_18054A978(a4, a3);
      if ( v8 < 0 )
        goto LABEL_29;
      ID = ILFindLastID(a2);
      v8 = sub_18054AFA0(ID, pv, &v26);
      if ( v8 < 0 )
        goto LABEL_29;
      v15 = v26;
      if ( (_DWORD)v26 )
      {
        v22 = 0LL;
        v16 = sub_180205C74((__int64 *)&v22, v26);
        v17 = v22;
        v18 = (_QWORD **)pv[0];
        if ( v16 )
        {
          v8 = 0;
          do
          {
            if ( v7 >= v15 )
              break;
            v26 = 0LL;
            sub_180008184(&v26);
            v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*v18[v7] + 88LL))(v18[v7], &v26);
            if ( v8 >= 0 )
            {
              v8 = sub_180549B9C(&v22, v26);
              v19 = v26;
              if ( v8 >= 0 )
                v19 = 0LL;
              v26 = v19;
            }
            sub_180008184(&v26);
            ++v7;
          }
          while ( v8 >= 0 );
          v17 = v22;
          if ( v8 >= 0 )
          {
            if ( v22 )
              v20 = *(unsigned int *)v22;
            else
              v20 = 0LL;
            v8 = SHELL32_825(0LL, *((_QWORD *)v22 + 1), v20, &unk_1806AA018, a4 + 144);
          }
        }
        else
        {
          v8 = -2147024882;
        }
        sub_180566B20(v18);
        if ( v17 && !(unsigned __int8)sub_18054B0F0() )
        {
          _DeleteExceptionPtr(v17);
          v22 = 0LL;
          sub_18056D550(0LL);
          v22 = 0LL;
        }
      }
      if ( v8 < 0 )
      {
LABEL_29:
        sub_18054AF60(a4);
        memset((void *)a4, 0, 0xB0uLL);
      }
    }
    sub_180008184(&v24);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v8;
}
