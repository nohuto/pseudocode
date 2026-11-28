/*
 * XREFs of sub_1803909FC @ 0x1803909FC
 * Callers:
 *     sub_18038FF14 @ 0x18038FF14 (sub_18038FF14.c)
 *     sub_180390018 @ 0x180390018 (sub_180390018.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802B1074 @ 0x1802B1074 (sub_1802B1074.c)
 *     sub_18038FE90 @ 0x18038FE90 (sub_18038FE90.c)
 */

__int64 __fastcall sub_1803909FC(__int64 a1, __int64 a2)
{
  LPVOID *ppv; // rdi
  int Instance; // edx
  __int64 v5; // rcx
  ULONG v6; // eax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  ppv = (LPVOID *)(a1 + 224);
  *(_QWORD *)(a1 + 200) = a2;
  sub_180008184((__int64 *)(a1 + 224));
  Instance = CoCreateInstance(&stru_1806A63C0, 0LL, 1u, &stru_1806B3038, ppv);
  if ( Instance >= 0 )
  {
    Instance = sub_1802B1074(ppv, (__int64 *)(a1 + 216));
    if ( Instance >= 0 )
    {
      Instance = sub_18038FE90(*(_QWORD *)(a1 + 192));
      if ( Instance >= 0 )
      {
        v5 = *(_QWORD *)(a1 + 192);
        pshcne.pidl = *(LPCITEMIDLIST *)(v5 + 24);
        pshcne.fRecursive = 0;
        v6 = SHChangeNotifyRegister(*(HWND *)(v5 + 16), 32771, 6, 0x40Cu, 1, &pshcne);
        *(_DWORD *)(a1 + 208) = v6;
        Instance = -2147467259;
        if ( v6 )
          return 0;
      }
    }
  }
  return (unsigned int)Instance;
}
