/*
 * XREFs of sub_18046FB48 @ 0x18046FB48
 * Callers:
 *     sub_18046BB60 @ 0x18046BB60 (sub_18046BB60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180058434 @ 0x180058434 (sub_180058434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D525C @ 0x1802D525C (sub_1802D525C.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 *     sub_180468700 @ 0x180468700 (sub_180468700.c)
 *     sub_18046BC18 @ 0x18046BC18 (sub_18046BC18.c)
 *     sub_18046C010 @ 0x18046C010 (sub_18046C010.c)
 *     sub_18046D264 @ 0x18046D264 (sub_18046D264.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18046FB48(__int64 a1)
{
  __int64 v2; // rsi
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // r15
  int v7; // ebx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  unsigned int i; // esi
  __int64 v11; // rdi
  __int64 v12; // rdi
  void *v13; // r15
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v15; // rdi
  const unsigned __int16 *v16; // rax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v19; // [rsp+28h] [rbp-18h]
  __int64 v20; // [rsp+30h] [rbp-10h]
  unsigned int v21; // [rsp+80h] [rbp+40h] BYREF
  __int64 v22; // [rsp+88h] [rbp+48h] BYREF
  __int64 v23; // [rsp+90h] [rbp+50h] BYREF
  HSTRING string; // [rsp+98h] [rbp+58h] BYREF

  v20 = -2LL;
  if ( *(_QWORD *)(a1 + 944) && *(_QWORD *)(a1 + 824) )
  {
    v2 = a1 + 16;
    v3 = *(DirectUI::Element **)(a1 + 568);
    v4 = StrToID(L"FileTypes");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    v6 = (DirectUI::Element *)sub_1802D525C((__int64)Descendent);
    v7 = -2147467259;
    if ( !*(_DWORD *)(a1 + 776) )
    {
      sub_180459368(a1 + 752);
      *(_QWORD *)(a1 + 768) = v2;
      v7 = sub_18046D264(a1 + 752, v6);
      if ( v7 < 0 )
        *(_QWORD *)(a1 + 768) = 0LL;
    }
    if ( v7 >= 0 )
    {
      v8 = (_QWORD *)(a1 + 936);
      v7 = sub_180468700((__int64 *)(a1 + 936));
      if ( v7 >= 0 )
      {
        v9 = *v8;
        *(_DWORD *)(v9 + 16) = -1;
        *(_DWORD *)(v9 + 20) = -1;
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 824) + 176LL))(*(_QWORD *)(a1 + 824), *v8);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 944) + 56LL))(
                 *(_QWORD *)(a1 + 944),
                 &v21);
          for ( i = 0; v7 >= 0; ++i )
          {
            if ( i >= v21 )
              break;
            v22 = 0LL;
            v11 = *(_QWORD *)(a1 + 944);
            sub_180008184(&v22);
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, i, &v22);
            if ( v7 >= 0 )
            {
              string = 0LL;
              v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 48LL))(v22, &string);
              if ( v7 >= 0 )
              {
                if ( *(_BYTE *)(a1 + 956) )
                {
                  v23 = 0LL;
                  v12 = v22;
                  sub_180008184(&v23);
                  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, &v23);
                  if ( v7 >= 0 )
                  {
                    pv = 0LL;
                    v7 = sub_18046BC18(v23, &pv);
                    v13 = pv;
                    if ( v7 >= 0 )
                    {
                      v19 = 0LL;
                      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                      v15 = (unsigned __int16 *)sub_180058434((__int64)&_ImageBase, 1050LL, StringRawBuffer, v13);
                      LocalFree(0LL);
                      v19 = v15;
                      if ( v15 )
                        v7 = DirectUI::TouchSelect::AddString(*(DirectUI::TouchSelect **)(a1 + 760), v15);
                      else
                        v7 = -2147024882;
                      LocalFree(v15);
                    }
                    pv = 0LL;
                    CoTaskMemFree(v13);
                  }
                  sub_180008184(&v23);
                }
                else
                {
                  v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                  v7 = DirectUI::TouchSelect::AddString(*(DirectUI::TouchSelect **)(a1 + 760), v16);
                }
              }
              if ( string )
                WindowsDeleteString(string);
              if ( v7 >= 0 )
                v7 = sub_18046C010(a1 + 528, 0);
            }
            sub_180008184(&v22);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
