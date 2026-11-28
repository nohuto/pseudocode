/*
 * XREFs of sub_18054AFA0 @ 0x18054AFA0
 * Callers:
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180549870 @ 0x180549870 (sub_180549870.c)
 *     sub_180566B20 @ 0x180566B20 (sub_180566B20.c)
 */

__int64 __fastcall sub_18054AFA0(const ITEMIDLIST *a1, _QWORD *a2, unsigned int *a3)
{
  int v5; // edi
  unsigned __int16 *v6; // rax
  __int64 v7; // rdx
  IStream *v8; // rax
  IStream *v9; // rsi
  char *v10; // rbx
  unsigned int v11; // ebp
  unsigned int v12; // edx
  int v13; // eax
  unsigned int pv; // [rsp+58h] [rbp+10h] BYREF
  LPVOID v16; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = 1;
  v6 = sub_180549870(a1, -1091633136);
  if ( v6 )
  {
    if ( !v6[1] )
    {
      v7 = *v6;
      if ( v7 != 8 )
      {
        v5 = -2147024882;
        v8 = SHCreateMemStream((const BYTE *)v6 + 8, (int)v7 - 8);
        v9 = v8;
        if ( v8 )
        {
          IStream_Reset(v8);
          pv = 0;
          v5 = IStream_Read(v9, &pv, 4u);
          if ( v5 >= 0 )
          {
            v5 = 1;
            if ( pv )
            {
              v16 = 0LL;
              if ( is_mul_ok(pv, 8uLL) )
              {
                v5 = sub_18004A584(pv, 1, 8LL * pv, &v16);
                if ( v5 >= 0 )
                {
                  v10 = (char *)v16;
                  v11 = 0;
                  while ( 1 )
                  {
                    v12 = pv;
                    if ( v11 >= pv )
                      break;
                    v13 = SHELL32_819(v9, &unk_1806B4A18, &v10[8 * v11++]);
                    v5 = v13;
                    if ( v13 < 0 )
                    {
                      v12 = pv;
                      break;
                    }
                  }
                  if ( v5 < 0 )
                  {
                    sub_180566B20(v10);
                  }
                  else
                  {
                    *a2 = v10;
                    *a3 = v12;
                  }
                }
              }
              else
              {
                v5 = -2147024362;
              }
            }
          }
          ((void (__fastcall *)(IStream *))v9->Release)(v9);
        }
      }
    }
  }
  return (unsigned int)v5;
}
