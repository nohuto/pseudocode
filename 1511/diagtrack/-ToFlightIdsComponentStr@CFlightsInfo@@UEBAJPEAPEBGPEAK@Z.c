/*
 * XREFs of ?ToFlightIdsComponentStr@CFlightsInfo@@UEBAJPEAPEBGPEAK@Z @ 0x180086030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180087768 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FapFlightIdToComponentString@@YAJAEB_KPEAPEAG@Z @ 0x180100BAC (-FapFlightIdToComponentString@@YAJAEB_KPEAPEAG@Z.c)
 *     ?Concat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18010163C (-Concat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CFlightsInfo::ToFlightIdsComponentStr(
        CFlightsInfo *this,
        const unsigned __int16 **a2,
        unsigned int *a3)
{
  __int64 v7; // r14
  __int64 v8; // rax
  int v9; // eax
  unsigned __int16 *v10; // rbx
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rbx
  void *v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int16 *v19; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 && a3 )
  {
    *a2 = 0LL;
    *a3 = 0;
    if ( *((_DWORD *)this + 4) && !*((_QWORD *)this + 4) )
    {
      v7 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v15 = 0LL;
      do
      {
        v8 = *((_QWORD *)this + 3);
        v19 = 0LL;
        v9 = FapFlightIdToComponentString((const unsigned __int64 *)(v8 + 8 * v7), &v19);
        v10 = v19;
        v11 = v9;
        if ( v9 < 0 )
        {
          v12 = 67LL;
          goto LABEL_19;
        }
        v9 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Concat(&v15, v19);
        v11 = v9;
        if ( v9 < 0 )
        {
          v12 = 72LL;
          goto LABEL_19;
        }
        if ( (_DWORD)v7 != *((_DWORD *)this + 4) - 1 )
        {
          v9 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Concat(&v15, L",");
          v11 = v9;
          if ( v9 < 0 )
          {
            v12 = 76LL;
LABEL_19:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v12,
              (__int64)"base\\flighting\\clientapi\\lib\\cflightsinfo.cpp",
              (const char *)(unsigned int)v9);
            operator delete(v10);
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&v15);
            return v11;
          }
        }
        operator delete(v10);
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < *((_DWORD *)this + 4) );
      v13 = v15;
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      v14 = (void *)*((_QWORD *)this + 4);
      if ( v14 )
        LocalFree(v14);
      *((_QWORD *)this + 4) = v13;
      *((_QWORD *)this + 6) = -1LL;
      *((_QWORD *)this + 5) = -1LL;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&v15);
    }
    *a3 = *((_DWORD *)this + 4);
    *a2 = (const unsigned __int16 *)*((_QWORD *)this + 4);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x34,
      (__int64)"base\\flighting\\clientapi\\lib\\cflightsinfo.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
