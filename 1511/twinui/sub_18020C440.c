/*
 * XREFs of sub_18020C440 @ 0x18020C440
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EA130 @ 0x1801EA130 (sub_1801EA130.c)
 *     sub_180212CE8 @ 0x180212CE8 (sub_180212CE8.c)
 *     sub_18057EF88 @ 0x18057EF88 (sub_18057EF88.c)
 *     sub_18057FA90 @ 0x18057FA90 (sub_18057FA90.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18020C440(__int64 a1)
{
  signed __int32 v2; // r12d
  char v3; // r13
  __int64 v4; // rdx
  __int64 *v5; // rax
  volatile signed __int32 *v6; // rbx
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rdi
  int v8; // eax
  __int64 (__fastcall ***v10)(_QWORD, _DWORD *, __int64 *); // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v11; // [rsp+78h] [rbp+48h] BYREF
  volatile signed __int32 **v12; // [rsp+80h] [rbp+50h] BYREF

  if ( IsWindow(*(HWND *)(a1 + 48)) )
  {
    v2 = 0;
    if ( !*(_BYTE *)(a1 + 60) )
    {
      v3 = *(_DWORD *)(a1 + 56) & 1;
      if ( (*(_DWORD *)(a1 + 56) & 4) != 0 )
        goto LABEL_8;
      v2 = sub_18057EF88(*(HWND *)(a1 + 48));
      if ( v2 >= 0 )
      {
        if ( (_DWORD)v10 )
          v2 = -2147467259;
        if ( v2 >= 0 )
        {
LABEL_8:
          v10 = 0LL;
          sub_180008184((__int64 *)&v10);
          if ( (int)sub_18057FA90(*(_QWORD *)(a1 + 48), v4, &v10) >= 0 )
          {
            v11 = a1 == 8 ? 0LL : (volatile signed __int32 *)(a1 + 8);
            if ( (int)((__int64 (__fastcall **)(_QWORD, volatile signed __int32 *, __int64 *))*v10)[11](
                        v10,
                        v11,
                        (__int64 *)(a1 + 80)) >= 0 )
            {
              v11 = 0LL;
              v12 = &v11;
              v5 = sub_18011E874((__int64 **)&v12);
              if ( (int)sub_1801EA130(v10, (volatile signed __int32 **)v5) >= 0 )
                sub_1800B7950((__int64 *)(a1 + 64), (__int64)dword_18061F240, (__int64)v11, 2);
              v6 = v11;
              if ( v11 )
              {
                v11 = 0LL;
                v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
                if ( v7 == sub_18011ABA0 )
                  sub_18011ABA0(v6);
                else
                  v7(v6);
              }
            }
          }
          if ( (unsigned __int8)sub_180212CE8(*(_QWORD *)(a1 + 48))
            || v3 && !(unsigned int)twinapi_appcore_12(*(_QWORD *)(a1 + 48)) )
          {
            *(_BYTE *)(a1 + 60) = !EnableWindow(*(HWND *)(a1 + 48), 0);
          }
          else
          {
            v8 = USER32_2529(*(_QWORD *)(a1 + 48));
            *(_BYTE *)(a1 + 60) = v8 != 0;
            if ( !v8 )
              v2 = sub_1800B1F90();
          }
          sub_180008184((__int64 *)&v10);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147023496;
  }
  return (unsigned int)v2;
}
