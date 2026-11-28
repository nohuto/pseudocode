/*
 * XREFs of ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x18020C6D8
 * Callers:
 *     SerializeLinkToText @ 0x18020CC38 (SerializeLinkToText.c)
 *     ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x18031CA4C (-GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180047AB0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BinaryToText(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // ebp
  signed int v5; // ebx
  unsigned __int64 v6; // rdx
  unsigned int v7; // r8d
  __int64 v8; // rcx
  _WORD *v9; // rdi
  unsigned int v10; // esi
  __int64 v11; // r13
  int v12; // r14d
  unsigned int v13; // r15d
  unsigned __int8 *v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  unsigned int v17; // esi
  char v18; // al
  _QWORD *v19; // r12
  HLOCAL v20; // r13
  HLOCAL hMem; // [rsp+38h] [rbp-260h] BYREF
  _QWORD *v24; // [rsp+40h] [rbp-258h]
  int v25; // [rsp+48h] [rbp-250h] BYREF
  _BYTE v26[512]; // [rsp+50h] [rbp-248h] BYREF

  v24 = a4;
  v4 = a3;
  v5 = -2147024809;
  if ( a2 )
  {
    if ( a4 )
    {
      *a4 = 0LL;
      v6 = 8LL * a3;
      v7 = -1;
      v5 = -2147024362;
      if ( v6 <= 0xFFFFFFFF )
      {
        v8 = (unsigned int)(v6 + 4);
        if ( (unsigned int)v8 >= (unsigned int)v6 )
          v7 = v6 + 4;
        v5 = (unsigned int)v8 < (unsigned int)v6 ? 0x80070216 : 0;
        if ( (unsigned int)v8 >= (unsigned int)v6 )
        {
          v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, v7 / 6 + 1, &hMem);
          if ( v5 >= 0 )
          {
            v9 = hMem;
            v10 = 0;
            v11 = a2;
            v12 = 0;
            do
            {
              if ( !v4 )
                break;
              v13 = v4;
              if ( v4 > 0x200 )
                v13 = 512;
              v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, int *))(*(_QWORD *)v11 + 24LL))(
                     v11,
                     v26,
                     v13,
                     &v25);
              if ( v5 >= 0 )
              {
                if ( v13 == v25 )
                {
                  v14 = v26;
                  v15 = v13;
                  do
                  {
                    v16 = *v14 << v12;
                    v12 += 2;
                    v17 = v16 | v10;
                    LOBYTE(v16) = v17;
                    v10 = v17 >> 6;
                    *v9++ = aAbcdefghijklmn_0[v16 & 0x3F];
                    if ( v12 >= 6 )
                    {
                      v18 = v10;
                      v10 >>= 6;
                      *v9++ = aAbcdefghijklmn_0[v18 & 0x3F];
                      v12 -= 6;
                    }
                    ++v14;
                    --v15;
                  }
                  while ( v15 );
                  v11 = a2;
                }
                else
                {
                  v5 = -2147467259;
                }
              }
              v4 -= v13;
            }
            while ( v5 >= 0 );
            v19 = v24;
            v20 = hMem;
            if ( v5 < 0 )
            {
              LocalFree(hMem);
            }
            else
            {
              if ( v12 )
                *v9++ = aAbcdefghijklmn_0[v10 & 0x3F];
              *v9 = 0;
              *v19 = v20;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
