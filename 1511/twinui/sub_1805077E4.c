/*
 * XREFs of sub_1805077E4 @ 0x1805077E4
 * Callers:
 *     sub_180507790 @ 0x180507790 (sub_180507790.c)
 *     sub_1805077C0 @ 0x1805077C0 (sub_1805077C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_1800C0864 @ 0x1800C0864 (sub_1800C0864.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180506734 @ 0x180506734 (sub_180506734.c)
 *     sub_180506BF0 @ 0x180506BF0 (sub_180506BF0.c)
 *     sub_180507308 @ 0x180507308 (sub_180507308.c)
 */

__int64 __fastcall sub_1805077E4(IUnknown **punkSite, unsigned int a2, POINT a3, int a4)
{
  unsigned int v4; // r12d
  unsigned int v6; // esi
  HRESULT v7; // eax
  unsigned int v8; // r14d
  int v9; // edx
  int v10; // eax
  void *v11; // rdi
  __int64 v12; // rdi
  HRESULT v13; // eax
  HRESULT v14; // ebx
  void *v15; // rsi
  int v16; // eax
  unsigned int v17; // ebx
  LONG left; // eax
  LONG top; // eax
  __int64 v20; // rsi
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  POINT pt; // [rsp+40h] [rbp-99h] BYREF
  __int64 v26; // [rsp+48h] [rbp-91h] BYREF
  void *v27; // [rsp+50h] [rbp-89h] BYREF
  __int64 v28; // [rsp+58h] [rbp-81h] BYREF
  __int64 v29; // [rsp+60h] [rbp-79h] BYREF
  volatile signed __int32 *v30; // [rsp+68h] [rbp-71h] BYREF
  void *ppvOut; // [rsp+70h] [rbp-69h] BYREF
  void *v32; // [rsp+78h] [rbp-61h] BYREF
  int v33; // [rsp+80h] [rbp-59h]
  int v34; // [rsp+84h] [rbp-55h] BYREF
  unsigned int v35; // [rsp+88h] [rbp-51h]
  _BYTE v36[16]; // [rsp+90h] [rbp-49h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-39h]
  RECT v38; // [rsp+B8h] [rbp-21h] BYREF
  RECT v39; // [rsp+D0h] [rbp-9h] BYREF
  RECT rc; // [rsp+E8h] [rbp+Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+138h] [rbp+5Fh]

  v4 = 0;
  v33 = a4;
  *((_BYTE *)punkSite + 160) = 0;
  v35 = a2;
  v6 = a2;
  pt = a3;
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(punkSite[1], &stru_1805F5278, &stru_1805F5278, &ppvOut);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v34);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 630;
      goto LABEL_5;
    }
    v8 = 1;
    if ( v34 != 1 )
      goto LABEL_46;
    if ( sub_180506BF0((__int64)punkSite) )
    {
      *((_BYTE *)punkSite + 160) = 1;
      v8 = 0;
      goto LABEL_46;
    }
    v10 = sub_180506734((__int64)punkSite);
    if ( v10 < 0 )
      sub_180145174((int)retaddr, 645, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v10);
    v29 = 0LL;
    v32 = 0LL;
    sub_1800CA7D0((__int64 *)&v32);
    if ( IUnknown_QueryService(punkSite[1], &stru_1805F6A48, &stru_1805F6A48, &v32) >= 0 )
    {
      v11 = v32;
      sub_180008184(&v29);
      (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, &v29);
    }
    v12 = 0LL;
    v28 = 0LL;
    if ( v29 )
    {
      v4 = 1;
      sub_1800C0864(&v28, &v29);
      v12 = v28;
LABEL_41:
      if ( v12 )
      {
        v23 = sub_180507308(punkSite, v12, 0LL, 0LL, &pt, v4, v33, 0LL);
        v8 = v23;
        if ( v23 >= 0 )
        {
          ((void (__fastcall *)(IUnknown *, _QWORD, POINT))punkSite[16]->__vftable[1].QueryInterface)(
            punkSite[16],
            v6,
            pt);
          v8 = 0;
        }
        else
        {
          sub_1800E45D0((int)retaddr, 704, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v23);
        }
      }
      goto LABEL_45;
    }
    v27 = 0LL;
    sub_1800CA7D0((__int64 *)&v27);
    v13 = IUnknown_QueryService(punkSite[1], &stru_1805F4C58, &stru_1805F4C58, &v27);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v26 = 0LL;
      v15 = v27;
      sub_180008184(&v26);
      v16 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, &v26);
      v17 = v16;
      if ( v16 >= 0 )
      {
        (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v26 + 24LL))(v26, &v39);
        if ( PtInRect(&rc, pt) && !PtInRect(&v39, pt) )
        {
          left = v39.left;
          if ( pt.x > v39.left )
            left = pt.x;
          if ( left >= v39.right )
          {
            pt.x = v39.right;
          }
          else if ( pt.x <= v39.left )
          {
            pt.x = v39.left;
          }
          top = v39.top;
          if ( pt.y > v39.top )
            top = pt.y;
          if ( top >= v39.bottom )
          {
            pt.y = v39.bottom;
          }
          else if ( pt.y <= v39.top )
          {
            pt.y = v39.top;
          }
        }
        v30 = 0LL;
        v20 = v26;
        sub_1800150B8(&v30);
        v21 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v20 + 112LL))(v20, &v30);
        v22 = v21;
        if ( v21 >= 0 )
        {
          while ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v30 + 24LL))(
                    v30,
                    1LL,
                    v36) >= 0 )
          {
            if ( PtInRect(&v38, pt) )
            {
              sub_1800C08C0(&v28, v37);
              v12 = v28;
              break;
            }
          }
          sub_1800150B8(&v30);
          sub_180008184(&v26);
          sub_1800CA7D0((__int64 *)&v27);
          v6 = v35;
          goto LABEL_41;
        }
        sub_1800E45D0((int)retaddr, 688, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v21);
        v8 = v22;
        sub_1800150B8(&v30);
      }
      else
      {
        sub_1800E45D0((int)retaddr, 673, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v16);
        v8 = v17;
      }
      sub_180008184(&v26);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 670, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v13);
      v8 = v14;
    }
    sub_1800CA7D0((__int64 *)&v27);
LABEL_45:
    sub_180008184(&v28);
    sub_1800CA7D0((__int64 *)&v32);
    sub_180008184(&v29);
    goto LABEL_46;
  }
  v9 = 627;
LABEL_5:
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v7);
LABEL_46:
  sub_1800CA7D0((__int64 *)&ppvOut);
  return v8;
}
