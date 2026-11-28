/*
 * XREFs of ?GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z @ 0x18058AC90
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180321300 (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall GetTelemetryIdFromLocalType(int a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ebx
  const wchar_t *v11; // rdx
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]

  *a3 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( a1 )
  {
    v5 = a1 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 2;
            if ( v9 )
            {
              if ( v9 != 1 )
              {
                v10 = -2147024809;
                goto LABEL_18;
              }
              v11 = L"Charm.Local,15.1";
            }
            else
            {
              v11 = L"Charm.Local,14.1";
            }
          }
          else
          {
            v11 = L"Charm.Local,13.1";
          }
        }
        else
        {
          v11 = L"Charm.Local,12.1";
        }
      }
      else
      {
        v11 = L"Charm.Local,10.1";
      }
    }
    else
    {
      v11 = L"Charm.Local,11.1";
    }
  }
  else
  {
    v11 = L"Charm.Local,9.1";
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v14,
          (__int64)v11,
          0xFFFFFFFFFFFFFFFFuLL,
          a4);
  if ( v10 >= 0 )
  {
    v12 = v14;
    v14 = 0LL;
    v16 = 0LL;
    v15 = 0LL;
    *a3 = v12;
  }
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v10;
}
