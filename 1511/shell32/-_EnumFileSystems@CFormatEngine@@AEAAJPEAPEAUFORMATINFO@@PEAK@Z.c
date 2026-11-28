/*
 * XREFs of ?_EnumFileSystems@CFormatEngine@@AEAAJPEAPEAUFORMATINFO@@PEAK@Z @ 0x18024C510
 * Callers:
 *     ?Initialize@CFormatEngine@@UEAAJIII@Z @ 0x18024A830 (-Initialize@CFormatEngine@@UEAAJIII@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GenerateUDFDesc@@YAJPEAUFORMATINFO@@@Z @ 0x18024C794 (-_GenerateUDFDesc@@YAJPEAUFORMATINFO@@@Z.c)
 */

__int64 __fastcall CFormatEngine::_EnumFileSystems(CFormatEngine *this, LPVOID *a2, unsigned int *a3)
{
  void (__fastcall *v4)(char *, _QWORD, unsigned int *); // rbx
  char *v7; // rax
  char *v8; // rdi
  SIZE_T v9; // rcx
  struct FORMATINFO *v10; // rax
  signed int UDFDesc; // ebx
  unsigned int v12; // r14d
  __int64 v13; // rdx
  char *v14; // rbx
  unsigned int v16; // [rsp+20h] [rbp-30h] BYREF
  char v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+29h] [rbp-27h]
  _BYTE v19[15]; // [rsp+31h] [rbp-1Fh]
  char v20; // [rsp+40h] [rbp-10h]
  int v21; // [rsp+41h] [rbp-Fh]
  __int16 v22; // [rsp+45h] [rbp-Bh]
  char v23; // [rsp+47h] [rbp-9h]

  *a2 = 0LL;
  *a3 = 0;
  v4 = (void (__fastcall *)(char *, _QWORD, unsigned int *))*((_QWORD *)this + 8);
  v16 = 0;
  *(_QWORD *)v19 = 0LL;
  v20 = 0;
  v18 = 0LL;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  *(_QWORD *)&v19[7] = (char *)this + 670;
  v17 = 1;
  v4(&v17, 0LL, &v16);
  if ( GetLastError() == 234 )
  {
    v7 = (char *)CoTaskMemAlloc(200 * v16);
    v8 = v7;
    if ( v7 )
    {
      if ( (*((unsigned __int8 (__fastcall **)(char *, char *, unsigned int *))this + 8))(&v17, v7, &v16) )
      {
        v9 = 208LL * v16;
        *a3 = v16;
        v10 = (struct FORMATINFO *)CoTaskMemAlloc(v9);
        *a2 = v10;
        if ( v10 )
        {
          UDFDesc = 0;
          v12 = 0;
          do
          {
            if ( v12 >= v16 )
              break;
            v13 = 200LL * v12;
            v14 = (char *)*a2 + 208 * v12;
            *(_WORD *)v14 = *(_WORD *)&v8[v13];
            *((_WORD *)v14 + 1) = *(_WORD *)&v8[v13 + 2];
            *((_DWORD *)v14 + 1) = *(_DWORD *)&v8[v13 + 4];
            *(_OWORD *)(v14 + 8) = *(_OWORD *)&v8[v13 + 8];
            *(_OWORD *)(v14 + 24) = *(_OWORD *)&v8[v13 + 24];
            *(_OWORD *)(v14 + 40) = *(_OWORD *)&v8[v13 + 40];
            *(_OWORD *)(v14 + 56) = *(_OWORD *)&v8[v13 + 56];
            *(_OWORD *)(v14 + 72) = *(_OWORD *)&v8[v13 + 72];
            *(_OWORD *)(v14 + 88) = *(_OWORD *)&v8[v13 + 88];
            *(_OWORD *)(v14 + 104) = *(_OWORD *)&v8[v13 + 104];
            *(_OWORD *)(v14 + 120) = *(_OWORD *)&v8[v13 + 120];
            StringCchCopyW(v14 + 136, 32LL, &v8[v13 + 136]);
            ++v12;
            UDFDesc = _GenerateUDFDesc((struct FORMATINFO *)v14);
          }
          while ( UDFDesc >= 0 );
        }
        else
        {
          UDFDesc = -2147024882;
        }
      }
      else
      {
        UDFDesc = ResultFromKnownLastError();
      }
      CoTaskMemFree(v8);
    }
    else
    {
      UDFDesc = -2147024882;
    }
  }
  else
  {
    UDFDesc = ResultFromKnownLastError();
  }
  if ( UDFDesc < 0 )
  {
    CoTaskMemFree(*a2);
    *a2 = 0LL;
    *a3 = 0;
  }
  return (unsigned int)UDFDesc;
}
