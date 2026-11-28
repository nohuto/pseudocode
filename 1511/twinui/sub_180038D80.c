/*
 * XREFs of sub_180038D80 @ 0x180038D80
 * Callers:
 *     sub_18001DE68 @ 0x18001DE68 (sub_18001DE68.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180038A08 @ 0x180038A08 (sub_180038A08.c)
 *     sub_18003900C @ 0x18003900C (sub_18003900C.c)
 *     sub_1800395A0 @ 0x1800395A0 (sub_1800395A0.c)
 *     sub_180039918 @ 0x180039918 (sub_180039918.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180038D80(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  int v9; // eax
  int v10; // edi
  __int64 (__fastcall *v11)(IUnknown_vtbl *, __int64, __int64, __int64); // rdi
  int v12; // eax
  __int64 v13; // r8
  IUnknown_vtbl *v14; // rbx
  __int64 v15; // rdx
  IUnknown_vtbl **v16; // rdx
  __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-38h]
  _QWORD v21[5]; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  IUnknown punk; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 96) )
  {
    v8 = sub_180039918(*(unsigned int *)(a1 + 84));
    if ( v8 == -1 )
      return 0LL;
    punk.__vftable = 0LL;
    sub_18003900C(&punk);
    v9 = sub_180038A08(*(IUnknown **)(a1 + 16), v8, a1 + 64, *(_DWORD *)(a1 + 100), v20, &punk);
    v10 = v9;
    if ( v9 < 0 )
    {
      v18 = (unsigned int)v9;
      v19 = 62LL;
    }
    else
    {
      v11 = (__int64 (__fastcall *)(IUnknown_vtbl *, __int64, __int64, __int64))*((_QWORD *)punk.QueryInterface + 3);
      if ( (char *)v11 == (char *)sub_1800395A0 )
        v12 = sub_1800395A0(punk.__vftable, a2, a3, a4);
      else
        v12 = v11(punk.__vftable, a2, a3, a4);
      v10 = v12;
      if ( v12 < 0 )
      {
        v19 = 64LL;
      }
      else
      {
        v14 = punk.__vftable;
        v21[0] = punk.__vftable;
        if ( punk.__vftable )
          (*((void (__fastcall **)(IUnknown_vtbl *))punk.QueryInterface + 1))(punk.__vftable);
        v15 = *(_QWORD *)(a1 + 40);
        v10 = 0;
        if ( v15 != *(_QWORD *)(a1 + 56) || (v10 = sub_180005014((_QWORD *)(a1 + 32), v15 + 1, v13), v10 >= 0) )
        {
          v16 = (IUnknown_vtbl **)(*(_QWORD *)(a1 + 32) + 8 * (*(_QWORD *)(a1 + 40))++);
          if ( v16 )
          {
            *v16 = 0LL;
            if ( v16 != v21 )
            {
              v21[0] = 0LL;
              *v16 = v14;
            }
          }
        }
        sub_18003900C(v21);
        if ( v10 >= 0 )
        {
          sub_18003900C(&punk);
          return 0LL;
        }
        v19 = 66LL;
      }
      v18 = (unsigned int)v10;
    }
    sub_1800E45D0(retaddr, v19, "shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp", v18);
    sub_18003900C(&punk);
    return (unsigned int)v10;
  }
  else
  {
    sub_1800E45D0(
      retaddr,
      54LL,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      2147500037LL);
    return 2147500037LL;
  }
}
