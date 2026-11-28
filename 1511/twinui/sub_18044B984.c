/*
 * XREFs of sub_18044B984 @ 0x18044B984
 * Callers:
 *     sub_18044C434 @ 0x18044C434 (sub_18044C434.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042A218 @ 0x18042A218 (sub_18042A218.c)
 *     sub_18044AF08 @ 0x18044AF08 (sub_18044AF08.c)
 *     sub_18044C64C @ 0x18044C64C (sub_18044C64C.c)
 *     sub_18054DAC4 @ 0x18054DAC4 (sub_18054DAC4.c)
 *     sub_180566FA0 @ 0x180566FA0 (sub_180566FA0.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18044B984(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, void *, __int64 *),
        HSTRING a3,
        volatile signed __int32 **a4)
{
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // rdx
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-60h] BYREF
  __int64 v15; // [rsp+28h] [rbp-58h] BYREF
  volatile signed __int32 *v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  PCWSTR v19; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v20; // [rsp+50h] [rbp-30h] BYREF
  PCWSTR v21; // [rsp+58h] [rbp-28h]
  __int64 v22; // [rsp+70h] [rbp-10h]
  void *ppv; // [rsp+B0h] [rbp+30h] BYREF

  v22 = -2LL;
  v19 = 0LL;
  v20 = a3;
  v7 = sub_180113E18(&v20, &v19);
  if ( v7 >= 0 )
  {
    v16 = 0LL;
    sub_1800B27BC(&v16);
    v7 = sub_18042A218((__int64)a2, v8, &v16);
    if ( v7 >= 0 )
    {
      string = 0LL;
      sub_18044C64C(a1, a2, &string);
      v17 = 0LL;
      v15 = 0LL;
      sub_180008184(&v15);
      if ( (**a2)(a2, &unk_1806CA1C8, &v15) >= 0 )
      {
        v14 = 0LL;
        v9 = v15;
        sub_1800B27BC(&v14);
        if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v9 + 24LL))(v9, &v14) >= 0 )
          sub_18044AF08(&v14, &v17);
        sub_1800B27BC(&v14);
      }
      ppv = 0LL;
      sub_1800CA7D0((__int64 *)&ppv);
      v7 = PSCreateMemoryPropertyStore(&stru_1805F6738, &ppv);
      if ( v7 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( StringRawBuffer )
        {
          LOWORD(v20) = 31;
          v21 = StringRawBuffer;
          (*(void (__fastcall **)(void *, void *, HSTRING *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_1806A6C98, &v20);
        }
        LOWORD(v20) = 31;
        v21 = v19;
        v7 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, HSTRING *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &rpkey,
               &v20);
        if ( v7 >= 0 )
        {
          v7 = sub_18054DAC4(ppv, v11, v16);
          if ( v7 >= 0 )
          {
            v14 = 0LL;
            sub_180008184((__int64 *)&v14);
            v7 = sub_18056707C(L"ParseAsContact", ppv, &v14);
            if ( v7 >= 0 )
            {
              v12 = v14;
              if ( v17 )
                v7 = sub_180566FA0(v14, L"ApplicationFileThumbnail");
              if ( v7 >= 0 )
              {
                if ( v12 )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
                *a4 = v12;
                v7 = 0;
              }
            }
            sub_180008184((__int64 *)&v14);
          }
        }
      }
      sub_1800CA7D0((__int64 *)&ppv);
      sub_180008184(&v15);
      sub_180008184(&v17);
      if ( string )
        WindowsDeleteString(string);
    }
    sub_1800B27BC(&v16);
  }
  return (unsigned int)v7;
}
