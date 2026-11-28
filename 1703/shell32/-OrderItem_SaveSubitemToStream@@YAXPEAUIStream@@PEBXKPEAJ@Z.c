/*
 * XREFs of ?OrderItem_SaveSubitemToStream@@YAXPEAUIStream@@PEBXKPEAJ@Z @ 0x18048FCE0
 * Callers:
 *     ?OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFolder2@@@Z @ 0x18048FDA0 (-OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFo.c)
 * Callees:
 *     <none>
 */

void __fastcall OrderItem_SaveSubitemToStream(struct IStream *a1, const void *a2, ULONG a3, int *a4)
{
  HRESULT v6; // eax

  if ( *a4 >= 0 )
  {
    if ( a1 )
    {
      v6 = IStream_Write(a1, a2, a3);
      if ( v6 < 0 )
        *a4 = v6;
      else
        *a4 += a3;
    }
    else
    {
      *a4 += a3;
    }
  }
}
