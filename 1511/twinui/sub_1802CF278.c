/*
 * XREFs of sub_1802CF278 @ 0x1802CF278
 * Callers:
 *     sub_1802CF690 @ 0x1802CF690 (sub_1802CF690.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050400 @ 0x180050400 (sub_180050400.c)
 *     sub_180050488 @ 0x180050488 (sub_180050488.c)
 *     sub_1800DF560 @ 0x1800DF560 (sub_1800DF560.c)
 *     sub_1800E4F70 @ 0x1800E4F70 (sub_1800E4F70.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1801431FC @ 0x1801431FC (sub_1801431FC.c)
 *     sub_1801441A4 @ 0x1801441A4 (sub_1801441A4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E3820 @ 0x1801E3820 (sub_1801E3820.c)
 */

void __fastcall sub_1802CF278(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // ebx
  volatile signed __int32 *v5; // rbx
  int v6; // eax
  int v7; // edi
  __int64 v8; // rsi
  int v9; // eax
  int v10; // edi
  __int64 v11; // rsi
  int v12; // eax
  int v13; // edx
  _QWORD v14[2]; // [rsp+20h] [rbp-99h] BYREF
  __int64 v15; // [rsp+30h] [rbp-89h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-81h] BYREF
  _BYTE v17[80]; // [rsp+40h] [rbp-79h] BYREF
  _BYTE v18[128]; // [rsp+90h] [rbp-29h] BYREF
  _UNKNOWN *retaddr; // [rsp+118h] [rbp+5Fh]
  char v20; // [rsp+120h] [rbp+67h] BYREF
  __int64 *v21; // [rsp+128h] [rbp+6Fh] BYREF
  void *ppv; // [rsp+130h] [rbp+77h] BYREF
  __int64 v23; // [rsp+138h] [rbp+7Fh] BYREF

  sub_1801441A4((__int64)v18, (__int64)"OneCoreAppsFolder_AddImmersiveItemsFromTDL");
  v16 = 0LL;
  sub_1801431FC(&v16);
  v3 = sub_1800E4F70(v2, &v16);
  v4 = v3;
  if ( v3 < 0 )
    sub_180145174((int)retaddr, 470, (int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", v3);
  **(_DWORD **)a1 = v4;
  if ( **(int **)a1 >= 0 )
  {
    v15 = 0LL;
    sub_180008184(&v15);
    v5 = v16;
    v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v15);
    v7 = v6;
    if ( v6 < 0 )
      sub_180145174((int)retaddr, 474, (int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", v6);
    **(_DWORD **)a1 = v7;
    if ( **(int **)a1 >= 0 )
    {
      v23 = 0LL;
      v8 = v15;
      v14[0] = 0x42A1E36DF44B2A5BLL;
      v14[1] = 0xCC1D45FD7315499FuLL;
      sub_180008184(&v23);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, v14, &v23);
      v10 = v9;
      if ( v9 < 0 )
        sub_180145174((int)retaddr, 478, (int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", v9);
      **(_DWORD **)a1 = v10;
      if ( **(int **)a1 >= 0 )
      {
        v21 = 0LL;
        while ( 1 )
        {
          v11 = v23;
          sub_180008184((__int64 *)&v21);
          if ( (*(unsigned int (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v11 + 24LL))(v11, &v21) )
          {
            sub_180008184((__int64 *)&v21);
            goto LABEL_23;
          }
          sub_180050488((__int64)v17, (__int64)v21);
          v20 = 0;
          sub_1801E3820((__int64)v17, (__int64)L"AppResolver_IsDesktopAppTile", &v20);
          if ( !v20 )
            break;
LABEL_21:
          sub_180050400((__int64)v17);
        }
        sub_1800F83FC(&ppv, 0LL);
        v12 = PSCreateMemoryPropertyStore(&stru_1805F6738, &ppv);
        if ( v12 >= 0 )
        {
          v12 = sub_1800DF560(v21, (__int64)v5, (__int64 *)ppv);
          if ( v12 >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8), ppv);
            if ( v12 >= 0 )
            {
LABEL_20:
              sub_1800F83B0(&ppv);
              goto LABEL_21;
            }
            v13 = 492;
          }
          else
          {
            v13 = 490;
          }
        }
        else
        {
          v13 = 488;
        }
        sub_180145174((int)retaddr, v13, (int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", v12);
        goto LABEL_20;
      }
LABEL_23:
      sub_180008184(&v23);
    }
    sub_180008184(&v15);
  }
  sub_1801431FC(&v16);
  sub_1800E85E0((__int64)v18);
}
