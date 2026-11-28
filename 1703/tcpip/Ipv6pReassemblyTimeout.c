/*
 * XREFs of Ipv6pReassemblyTimeout @ 0x1C018B6A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1C0072AF8 (IppSendControl.c)
 *     IppNetAllocate @ 0x1C00A4878 (IppNetAllocate.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppFindAddressOnInterface @ 0x1C015C4E0 (IppFindAddressOnInterface.c)
 *     WPP_SF__IPV6__IPV6_D @ 0x1C018C4A8 (WPP_SF__IPV6__IPV6_D.c)
 */

void __fastcall Ipv6pReassemblyTimeout(__int64 a1, int a2, int a3)
{
  __int64 v3; // r14
  char *v4; // rbx
  __int64 v6; // r12
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 AddressOnInterface; // rax
  __int64 v10; // rsi
  _OWORD *v11; // rbx
  char *v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // eax
  _QWORD v17[34]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v18; // [rsp+150h] [rbp+50h] BYREF
  __int64 v19; // [rsp+158h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v4 = (char *)(a1 + 160);
  v6 = a1 + 144;
  v7 = *(_QWORD *)v3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF__IPV6__IPV6_D(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, v6, (__int64)v4);
  }
  v8 = *(_QWORD *)(a1 + 112);
  if ( v8 )
  {
    if ( (*(_DWORD *)(a1 + 176) & 0x40000000) == 0 )
    {
      AddressOnInterface = IppFindAddressOnInterface(v3, v4);
      v10 = AddressOnInterface;
      if ( AddressOnInterface )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) != 3
          && (int)IppNetAllocate(
                    &v19,
                    (PVOID *)&v18,
                    (unsigned int)*(unsigned __int16 *)(v3 + 122) + 48,
                    (unsigned int)(unsigned __int16)(*(_WORD *)(v8 + 8) + *(_WORD *)(a1 + 104) + 8) + 40) >= 0 )
        {
          v11 = v18;
          *v18 = *(_OWORD *)(a1 + 136);
          v11[1] = *(_OWORD *)(a1 + 152);
          *((_QWORD *)v11 + 4) = *(_QWORD *)(a1 + 168);
          v11 = (_OWORD *)((char *)v11 + 40);
          memmove(v11, *(const void **)(a1 + 96), *(unsigned __int16 *)(a1 + 104));
          v12 = (char *)v11 + *(unsigned __int16 *)(a1 + 104);
          *v12 = *(_BYTE *)(a1 + 188);
          v12[1] = 0;
          *((_WORD *)v12 + 1) = 256;
          *((_DWORD *)v12 + 1) = *(_DWORD *)(a1 + 88);
          memmove(
            v12 + 8,
            (const void *)(*(_QWORD *)(v8 + 48) + *(unsigned int *)(v8 + 60)),
            *(unsigned __int16 *)(v8 + 8));
          v13 = v19;
          v14 = *(_QWORD *)(v19 + 8);
          v15 = *(_DWORD *)(v14 + 24);
          if ( v15 > dword_1C01DB708 )
          {
            v16 = v15 - dword_1C01DB708;
            *(_DWORD *)(v14 + 24) -= v16;
            *(_DWORD *)(v14 + 88) += v16;
          }
          memset(v17, 0, 0xE0uLL);
          LODWORD(v17[19]) = 0;
          v17[0] = v13;
          v17[14] = v3;
          v17[16] = v10;
          v17[20] = v6;
          v17[21] = v7;
          LOWORD(v17[27]) = 259;
          IppSendControl(1, (__int64)&Ipv6Global, (__int64)v17);
        }
        IppDereferenceLocalAddress(v10);
      }
    }
  }
}
