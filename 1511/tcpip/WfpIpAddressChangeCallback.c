/*
 * XREFs of WfpIpAddressChangeCallback @ 0x1C00A4660
 * Callers:
 *     <none>
 * Callees:
 *     NetioEnumerateAddress @ 0x1C008CDCC (NetioEnumerateAddress.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C00A4544 (WfpIpAddressCheckAndDelete.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00A46C8 (WfpIpAddressCheckAndAdd.c)
 */

void __fastcall WfpIpAddressChangeCallback(__int64 a1, __int16 *a2, int a3)
{
  int v3; // r8d
  __int64 v4; // r8
  __int64 v5; // rbx
  _DWORD *v6; // rdi
  PVOID P; // [rsp+48h] [rbp+20h] BYREF

  v3 = a3 - 1;
  if ( v3 )
  {
    v4 = (unsigned int)(v3 - 1);
    if ( (_DWORD)v4 )
    {
      if ( (_DWORD)v4 == 1 )
      {
        v5 = 0LL;
        if ( !(unsigned int)NetioEnumerateAddress(a1, (__int64)a2, v4, &P) )
        {
          v6 = P;
          if ( *(_DWORD *)P )
          {
            do
            {
              WfpIpAddressCheckAndAdd(&v6[20 * v5 + 2]);
              v5 = (unsigned int)(v5 + 1);
            }
            while ( (unsigned int)v5 < *v6 );
          }
          ExFreePoolWithTag(v6, 0x70614C4Eu);
        }
      }
    }
    else
    {
      WfpIpAddressCheckAndDelete(a2);
    }
  }
  else
  {
    WfpIpAddressCheckAndAdd(a2);
  }
}
