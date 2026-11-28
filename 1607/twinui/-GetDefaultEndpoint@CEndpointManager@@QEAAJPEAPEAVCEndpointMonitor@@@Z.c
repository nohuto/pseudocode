/*
 * XREFs of ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x18056A1F4
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180271DD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180568250 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x18056A64C (-STRINGS_ARE_EQUAL@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CEndpointManager::GetDefaultEndpoint(CEndpointManager *this, struct CEndpointMonitor **a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx
  struct CEndpointMonitor *v8; // r14
  bool v9; // al
  void *v10; // rcx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v14; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 1) + 32LL))(
         *((_QWORD *)this + 1),
         0LL,
         0LL,
         &v13);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v13 + 40LL))(v13, &v14);
    if ( v4 >= 0 )
    {
      v5 = *((_QWORD *)this + 3);
      v6 = 0LL;
      if ( (*(_DWORD *)v5 & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v7 = (*(_DWORD *)v5 & 0x10000000) != 0 ? *(_QWORD *)(v5 + 8) : v5 + 8;
          v8 = *(struct CEndpointMonitor **)(v7 + 8 * v6);
          (*(void (__fastcall **)(_QWORD *, LPVOID *))(**((_QWORD **)v8 + 2) + 40LL))(*((_QWORD **)v8 + 2), &pv);
          v9 = STRINGS_ARE_EQUAL((const unsigned __int16 *)pv, v14);
          v10 = pv;
          if ( v9 )
            break;
          CoTaskMemFree(pv);
          v5 = *((_QWORD *)this + 3);
          v6 = (unsigned int)(v6 + 1);
          if ( (unsigned int)v6 >= (*(_DWORD *)v5 & 0xFFFFFFFu) )
            goto LABEL_11;
        }
        *a2 = v8;
        CoTaskMemFree(v10);
      }
    }
LABEL_11:
    CoTaskMemFree(v14);
  }
  if ( !*a2 )
    v4 = -2147467259;
  if ( v13 )
    (*(void (**)(void))(*(_QWORD *)v13 + 16LL))();
  return (unsigned int)v4;
}
