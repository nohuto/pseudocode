/*
 * XREFs of ?s_GetPhysicalKeyboardCount@CHardwareDetection@@SAIPEAX@Z @ 0x18029B04C
 * Callers:
 *     ?s_GetState@CHardwareDetection@@SA?AW4HardwareState@1@XZ @ 0x18029B108 (-s_GetState@CHardwareDetection@@SA-AW4HardwareState@1@XZ.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E9A8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CHardwareDetection::s_GetPhysicalKeyboardCount(void *a1)
{
  unsigned int v1; // ebx
  size_t v2; // rax
  tagRAWINPUTDEVICELIST *v3; // rax
  tagRAWINPUTDEVICELIST *v4; // rdi
  __int64 v5; // rcx
  DWORD *p_dwType; // rax
  void *puiNumDevices; // [rsp+30h] [rbp+8h] BYREF

  puiNumDevices = a1;
  v1 = CHardwareDetection::_s_uKeyboardCount;
  if ( CHardwareDetection::_s_uKeyboardCount == -1 )
  {
    v1 = 0;
    LODWORD(puiNumDevices) = 0;
    if ( !GetRawInputDeviceList(0LL, (PUINT)&puiNumDevices, 0x10u) )
    {
      v2 = 16LL * (unsigned int)puiNumDevices;
      if ( !is_mul_ok((unsigned int)puiNumDevices, 0x10uLL) )
        v2 = -1LL;
      v3 = (tagRAWINPUTDEVICELIST *)operator new[](v2, (const struct std::nothrow_t *)&std::nothrow);
      v4 = v3;
      if ( v3 )
      {
        if ( GetRawInputDeviceList(v3, (PUINT)&puiNumDevices, 0x10u) != -1 && (_DWORD)puiNumDevices )
        {
          v5 = (unsigned int)puiNumDevices;
          p_dwType = &v4->dwType;
          do
          {
            if ( *p_dwType == 1 )
              ++v1;
            p_dwType += 4;
            --v5;
          }
          while ( v5 );
        }
        operator delete(v4);
      }
    }
    CHardwareDetection::_s_uKeyboardCount = v1;
  }
  return v1;
}
