/*
 * XREFs of sub_18004CEF0 @ 0x18004CEF0
 * Callers:
 *     sub_18004CE60 @ 0x18004CE60 (sub_18004CE60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C0FC @ 0x18004C0FC (sub_18004C0FC.c)
 *     sub_18004D0AC @ 0x18004D0AC (sub_18004D0AC.c)
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 *     sub_18004E11C @ 0x18004E11C (sub_18004E11C.c)
 *     sub_18004E4C4 @ 0x18004E4C4 (sub_18004E4C4.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18004CEF0(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4, WCHAR *pv)
{
  WCHAR *v5; // r14
  unsigned int v8; // eax
  int v9; // ebx
  HICON v10; // rax
  ICONINFO piconinfo; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  HBITMAP v14; // [rsp+78h] [rbp+38h] BYREF
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+48h] BYREF

  v13 = a1;
  v5 = pv;
  LODWORD(v15) = a4;
  HIDWORD(v15) = a4;
  *(_QWORD *)pv = 0LL;
  v8 = sub_18004C0FC(a4);
  pv = 0LL;
  v16 = v8;
  CoTaskMemFree(0LL);
  v9 = sub_18004D0AC(*a2, &v16, &pv);
  if ( v9 >= 0 )
  {
    v13 = 0LL;
    sub_180008184(&v13);
    v9 = sub_18004E4C4(pv);
    if ( v9 >= 0 )
    {
      LODWORD(piconinfo.hbmMask) = 4;
      *(_OWORD *)&piconinfo.fIcon = xmmword_18063B040;
      v9 = sub_18004DAE4(a2, &piconinfo, &v16);
      if ( v9 >= 0 )
      {
        v15 = 0LL;
        sub_180008184(&v15);
        v9 = sub_18004E11C(a4, v16, v13, &v15);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v15 + 24LL))(v15, &v14);
          if ( v9 >= 0 )
          {
            memset(&piconinfo, 0, sizeof(piconinfo));
            piconinfo.hbmColor = v14;
            piconinfo.hbmMask = v14;
            piconinfo.fIcon = 1;
            v10 = CreateIconIndirect(&piconinfo);
            *(_QWORD *)v5 = v10;
            if ( v10 )
              v9 = 0;
            else
              v9 = sub_1800B1F90();
          }
        }
        sub_180008184(&v15);
      }
    }
    sub_180008184(&v13);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v9;
}
