/*
 * XREFs of sub_180507308 @ 0x180507308
 * Callers:
 *     sub_180506250 @ 0x180506250 (sub_180506250.c)
 *     sub_180506DE0 @ 0x180506DE0 (sub_180506DE0.c)
 *     sub_1805072B0 @ 0x1805072B0 (sub_1805072B0.c)
 *     sub_1805077E4 @ 0x1805077E4 (sub_1805077E4.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004880C @ 0x18004880C (sub_18004880C.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180506074 @ 0x180506074 (sub_180506074.c)
 *     sub_180506104 @ 0x180506104 (sub_180506104.c)
 *     sub_180506848 @ 0x180506848 (sub_180506848.c)
 *     sub_180507684 @ 0x180507684 (sub_180507684.c)
 *     sub_180507F20 @ 0x180507F20 (sub_180507F20.c)
 *     sub_1805115B4 @ 0x1805115B4 (sub_1805115B4.c)
 *     sub_180514290 @ 0x180514290 (sub_180514290.c)
 */

__int64 __fastcall sub_180507308(
        IUnknown **punkSite,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        tagPOINT *a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8)
{
  _QWORD *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  IUnknown_vtbl *v14; // rdi
  char v15; // r12
  __int64 *v16; // rax
  IUnknown *v17; // rcx
  int v18; // eax
  int v19; // edx
  __int64 v20; // rcx
  int v21; // eax
  int v22; // edx
  __int64 v23; // r8
  IUnknown *punk; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  tagPOINT Point; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h]
  IUnknown **v31[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v32; // [rsp+70h] [rbp-90h]
  _QWORD v33[40]; // [rsp+80h] [rbp-80h] BYREF
  _UNKNOWN *retaddr; // [rsp+208h] [rbp+108h]

  v30 = a4;
  v11 = sub_18004880C();
  sub_18010D3A4((__int64)v33, v11[1], (__int64)"WindowArrangementView_Show");
  v33[0] = off_18069C7C8;
  sub_180507684(v33, a6, a7);
  v27 = 0LL;
  if ( a3 )
  {
    sub_180008134(&v27, a3);
    goto LABEL_3;
  }
  sub_180008184(&v27);
  v12 = sub_180506848((__int64)punkSite, a2, a6, &v27);
  v13 = v12;
  if ( v12 >= 0 )
  {
LABEL_3:
    if ( a5 )
      Point = *a5;
    else
      GetPhysicalCursorPos(&Point);
    v14 = (IUnknown_vtbl *)punkSite[13];
    if ( v14 )
      (*((void (__fastcall **)(IUnknown *, _QWORD))v14->QueryInterface + 6))(punkSite[13], 0LL);
    punk = 0LL;
    v31[1] = &punk;
    v15 = 1;
    v31[0] = punkSite;
    v16 = (__int64 *)(punkSite + 14);
    if ( punkSite[14] )
    {
      v17 = 0LL;
      if ( &v28 != v16 )
      {
        v17 = (IUnknown *)*v16;
        *v16 = 0LL;
      }
      v28 = 0LL;
      punk = v17;
      sub_180008184(&v28);
LABEL_14:
      v26 = 0LL;
      sub_180008184(&v26);
      v18 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))punk->QueryInterface)(punk, &unk_1806D4410, &v26);
      v13 = v18;
      if ( v18 >= 0 )
      {
        if ( a8 )
        {
          v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a8 + 24LL))(a8, v26);
          v13 = v18;
          if ( v18 < 0 )
          {
            v19 = 534;
            goto LABEL_28;
          }
        }
        else
        {
          sub_180008184((__int64 *)punkSite + 16);
          v18 = sub_180514290(a7, v26, v23, punkSite + 16);
          v13 = v18;
          if ( v18 < 0 )
          {
            v19 = 539;
            goto LABEL_28;
          }
        }
        v18 = ((__int64 (__fastcall *)(IUnknown *, __int64, tagPOINT *))punk->__vftable[1].AddRef)(punk, v30, &Point);
        v13 = v18;
        if ( v18 >= 0 )
        {
          sub_180006C98((__int64 *)punkSite + 13, (__int64 *)&punk);
          sub_1800CE5C0((__int64 *)punkSite + 17, a8);
          sub_180507F20(punkSite);
          v15 = 0;
          sub_18010D850((__int64)v33, 0);
          v13 = 0;
LABEL_30:
          sub_180008184(&v26);
          if ( !v15 )
          {
LABEL_32:
            sub_180008184((__int64 *)&punk);
            goto LABEL_33;
          }
LABEL_31:
          v32 = 0;
          sub_180506104(v31);
          goto LABEL_32;
        }
        v19 = 542;
      }
      else
      {
        v19 = 529;
      }
LABEL_28:
      sub_1800E45D0((int)retaddr, v19, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v18);
      goto LABEL_30;
    }
    sub_180008184((__int64 *)&punk);
    v21 = sub_1805115B4(v20, &punk);
    v13 = v21;
    if ( v21 >= 0 )
    {
      IUnknown_SetSite(punk, (IUnknown *)punkSite);
      v21 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64, _QWORD, unsigned int))punk->__vftable[1].QueryInterface)(
              punk,
              a2,
              v27,
              a6,
              a7);
      v13 = v21;
      if ( v21 >= 0 )
        goto LABEL_14;
      v22 = 524;
    }
    else
    {
      v22 = 522;
    }
    sub_1800E45D0((int)retaddr, v22, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v21);
    goto LABEL_31;
  }
  sub_1800E45D0((int)retaddr, 480, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v12);
LABEL_33:
  sub_180008184(&v27);
  sub_180506074(v33);
  return v13;
}
