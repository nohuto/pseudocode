/*
 * XREFs of sub_1805381A0 @ 0x1805381A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_180039F38 @ 0x180039F38 (sub_180039F38.c)
 *     sub_1800C35B4 @ 0x1800C35B4 (sub_1800C35B4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5810 @ 0x1800C5810 (sub_1800C5810.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_180536EF4 @ 0x180536EF4 (sub_180536EF4.c)
 *     sub_180537084 @ 0x180537084 (sub_180537084.c)
 *     sub_1805389D0 @ 0x1805389D0 (sub_1805389D0.c)
 */

void __fastcall sub_1805381A0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, HWND *), __int64 a3)
{
  __int64 v3; // rdi
  int v6; // r12d
  __int128 *v7; // rax
  __int64 v8; // rsi
  int v9; // r14d
  __int64 v10; // rdi
  IMalloc_vtbl *v11; // r8
  __int64 v12; // rdx
  volatile signed __int32 **v13; // rdx
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rdx
  int v18; // r13d
  int v19; // eax
  int v20; // r14d
  int v21; // edi
  __int64 v22; // r14
  IMalloc_vtbl *v23; // r8
  __int64 v24; // rdx
  __int64 *v25; // rdx
  __int64 *v26; // rsi
  __int64 v27; // rax
  volatile signed __int32 *v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h]
  __int64 v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+68h] [rbp-98h]
  __int64 v36; // [rsp+70h] [rbp-90h] BYREF
  __int64 v37; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v40; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v41[3]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v42[16]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 (__fastcall ***v43)(_QWORD, void *, HWND *); // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+C8h] [rbp-38h]
  __int64 v45; // [rsp+D0h] [rbp-30h]
  int v46; // [rsp+E8h] [rbp-18h]
  __int64 v47; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v48; // [rsp+F8h] [rbp-8h]
  __int128 v49; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v50[10]; // [rsp+110h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  v35 = a3;
  v29 = 0;
  v6 = 0;
  v7 = (__int128 *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 120LL))(v3, &v47);
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v49 = *v7;
  sub_1800C57DC((__int64)&v36);
  v37 = -1LL;
  v38 = -1LL;
  if ( (int)sub_1800C35B4(a2, &v36) >= 0 )
  {
    v8 = v36;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v9 = sub_1800C5810((__int64)&v32, (HMODULE)&_ImageBase);
    if ( v9 >= 0 )
    {
      v28 = (volatile signed __int32 *)&v49;
      v30 = (__int64 *)(a1 - 32);
      sub_180537084(&v31, &v30, &v29, (int)&v32, (__int64 *)&v28);
      v10 = v31;
      if ( v31 )
      {
        sub_180536EF4((__int64 *)&v28, &v31);
        v9 = 0;
        v12 = *(_QWORD *)(a1 + 184);
        if ( v12 == *(_QWORD *)(a1 + 200) && (v9 = sub_18051ECDC(a1 + 176, v12 + 1, v11), v9 < 0)
          || (++*(_QWORD *)(a1 + 184),
              (v13 = (volatile signed __int32 **)(*(_QWORD *)(a1 + 176) + 8 * (*(_QWORD *)(a1 + 184) - 1LL))) == 0LL)
          || (*v13 = 0LL, v13 == &v28) )
        {
          v14 = v28;
        }
        else
        {
          v14 = 0LL;
          *v13 = v28;
        }
        if ( v14 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          v8 = v36;
        }
        v6 = 1;
        v29 = 1;
        sub_1805389D0(v10);
      }
      else
      {
        v9 = -2147024882;
      }
    }
    sub_1800C57DC((__int64)&v32);
    if ( v9 >= 0 )
    {
      v15 = v35;
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v35 + 24LL))(v35, v50);
      v16 = sub_180039F38(v50);
      v17 = (unsigned int)(v16 >> 31);
      LODWORD(v17) = v16 % 2;
      v18 = v16 / 2;
      v19 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 72LL))(v15, v17);
      v28 = 0LL;
      v20 = v19;
      LODWORD(v35) = v19;
      sub_1800150B8(&v28);
      if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v15 + 112LL))(v15, &v28) >= 0 )
      {
        do
        {
          if ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v28 + 24LL))(
                 v28,
                 1LL,
                 v42) < 0 )
            break;
          v47 = v44;
          v48 = v45;
          if ( v46 )
            LODWORD(v47) = v44 - v18;
          if ( v46 != v20 - 1 )
            LODWORD(v48) = v45 + v18;
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          sub_1800C57DC((__int64)&v32);
          v33 = -1LL;
          v34 = -1LL;
          v21 = sub_1800C35B4(v43, &v32);
          if ( v21 >= 0 )
          {
            memset(v41, 0, sizeof(v41));
            v21 = sub_1801EF84C((__int64)v41, (HMODULE)&_ImageBase, 10281LL, v32, v8);
            if ( v21 >= 0 )
            {
              v40 = &v47;
              v39 = a1 - 32;
              sub_180537084(&v31, &v39, &v29, (int)v41, (__int64 *)&v40);
              v22 = v31;
              if ( v31 )
              {
                sub_180536EF4((__int64 *)&v30, &v31);
                v21 = 0;
                v24 = *(_QWORD *)(a1 + 184);
                if ( v24 == *(_QWORD *)(a1 + 200) && (v21 = sub_18051ECDC(a1 + 176, v24 + 1, v23), v21 < 0)
                  || (++*(_QWORD *)(a1 + 184),
                      (v25 = (__int64 *)(*(_QWORD *)(a1 + 176) + 8 * (*(_QWORD *)(a1 + 184) - 1LL))) == 0LL)
                  || (*v25 = 0LL, v25 == (__int64 *)&v30) )
                {
                  v26 = v30;
                }
                else
                {
                  v26 = 0LL;
                  *v25 = (__int64)v30;
                  v30 = 0LL;
                }
                if ( v26 )
                {
                  v27 = *v26;
                  v30 = 0LL;
                  (*(void (__fastcall **)(__int64 *))(v27 + 16))(v26);
                }
                ++v6;
                v31 = 0LL;
                v29 = v6;
                sub_1805389D0(v22);
                v8 = v36;
              }
              else
              {
                v21 = -2147024882;
              }
              v20 = v35;
            }
            sub_1800C57DC((__int64)v41);
          }
          sub_1800C57DC((__int64)&v32);
        }
        while ( v21 >= 0 );
      }
      sub_1800150B8(&v28);
    }
  }
  *(_DWORD *)(a1 + 16) = 2;
  UiaRaiseStructureChangedEvent((IRawElementProviderSimple *)(a1 - 32), StructureChangeType_ChildrenBulkAdded, 0LL, 0);
  UiaRaiseAutomationEvent((IRawElementProviderSimple *)(a1 - 32), 20002);
  sub_1800C57DC((__int64)&v36);
}
