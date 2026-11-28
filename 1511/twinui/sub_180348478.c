/*
 * XREFs of sub_180348478 @ 0x180348478
 * Callers:
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 * Callees:
 *     sub_180340C08 @ 0x180340C08 (sub_180340C08.c)
 *     sub_180341AF0 @ 0x180341AF0 (sub_180341AF0.c)
 */

struct DirectUI::Element *__fastcall sub_180348478(__int64 a1, DirectUI::Element *a2)
{
  struct DirectUI::Element *result; // rax
  struct DirectUI::Element *v5; // rdi
  int v6; // edx
  __int64 v7; // rbx
  __int128 v8; // [rsp+30h] [rbp-9h]
  __int128 v9; // [rsp+40h] [rbp+7h]
  _OWORD v10[2]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v11; // [rsp+80h] [rbp+47h]
  int v12; // [rsp+B0h] [rbp+77h] BYREF

  v12 = 0;
  result = DirectUI::Element::GetParent(a2);
  if ( result )
  {
    *(_QWORD *)&v8 = &v12;
    *((_QWORD *)&v8 + 1) = a1;
    *(_QWORD *)&v9 = a2;
    *((_QWORD *)&v9 + 1) = a2;
    v10[1] = v9;
    v10[0] = v8;
    v11 = a1;
    result = (struct DirectUI::Element *)sub_180340C08(a1);
    v5 = result;
    v6 = 1;
    if ( *((_QWORD *)result + 2) )
    {
      v7 = 0LL;
      do
      {
        if ( (unsigned int)v7 >= *((_DWORD *)v5 + 1) )
          break;
        result = (struct DirectUI::Element *)*((_QWORD *)v5 + 2);
        if ( *((_DWORD *)result + 6 * v7) == 1 )
        {
          result = (struct DirectUI::Element *)sub_180341AF0(
                                                 (__int64)v10,
                                                 (__int64)result + 24 * v7 + 8,
                                                 (__int64 *)result + 3 * v7 + 2);
          v6 = (int)result;
        }
        v7 = (unsigned int)(v7 + 1);
      }
      while ( v6 );
    }
  }
  return result;
}
